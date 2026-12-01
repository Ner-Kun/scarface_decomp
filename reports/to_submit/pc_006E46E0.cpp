// verify: python portal/verify.py reports/to_submit/pc_006E46E0.cpp --va 0x006E46E0 --bin pc --match 'vfunc_00@FileOpenByKeyRequest@core@@|vfunc_00@FileOpenByKeyRequest@core@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006E46E0
// what: Destroys an open-by-key request: drops its key object, counts it off the file and frees it if asked.
// how: twin
// unit: same source as xb 0x002AA8D0 (core::FileOpenByKeyRequest::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude (from SPEC-020) (the xb match), carried over by port_twins.py

extern "C" char DAT_00771C98[];     // core::Request's table
extern "C" char DAT_00771D20[];     // core::FileRequest's
extern "C" char DAT_003DA790[];     // core::DriveRequest's
extern "C" char DAT_003DA7B0[];     // core::CompletionCallbackRequest's
extern "C" char DAT_003DA708[];     // core::FileCompletionRequest's
extern "C" char DAT_003DA72C[];     // core::DriveCompletionRequest's
extern "C" char DAT_00771D40[];     // core::FileOpenByKeyRequest's
extern "C" char DAT_003DA9B4[];     // core::DriveFindFirstRequest's
extern "C" char DAT_0085CDDC[];     // the lock around the request allocator

const char* __cdecl sub_00250EB0();             // the library's name ("core"); every constructor level calls it
void __cdecl sub_006DF080(void* lock);          // take a lock
void __cdecl sub_006DF070(void* lock);          // let it go
extern "C" char* __cdecl strncpy(char* to, const char* from, unsigned int count);

// The allocator requests come from.
class Allocator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(void* memory);    // give memory back
};
extern "C" Allocator* DAT_0085CDF4;

namespace core
{
    class IRefCount
    {
    public:
        virtual void AddRef();
        virtual void Release();
    };

    class IMutable
    {
    public:
        virtual void Lock();
        virtual void Unlock();
    };

    // The two owners a request counts itself on (SPEC-019): only what the requests use.
    class File : public IRefCount, public IMutable
    {
    public:
        int m_RefCount;         // +0x08
        void* m_Drive;          // +0x0C
        int m_Priority;         // +0x10
        int m_LastError;        // +0x14
        int m_Outstanding;      // +0x18
    };

    class InstanceDrive : public IRefCount, public IMutable
    {
    public:
        int m_RefCount;         // +0x08
        void* m_Drive;          // +0x0C
        int m_Priority;         // +0x10
        int m_Outstanding;      // +0x14
    };

    // What a completion request calls back; counted like the owners.
    class Callback : public IRefCount
    {
    };

    // A request with its table written as a member: these are its constructors and destructors.
    class FileOpenByKeyRequest
    {
    public:
        void* vfunc_00(unsigned int flags);
        void* m_Table;          // +0x00
        void* m_Next;           // +0x04
        File* m_Owner;          // +0x08
        int m_Field0C;          // +0x0C
        IRefCount* m_Key;       // +0x10
    };
}

void* core::FileOpenByKeyRequest::vfunc_00(unsigned int flags)
{
    m_Table = DAT_00771D40;
    m_Key->Release();
    m_Table = DAT_00771D20;
    m_Owner->Lock();
    m_Owner->m_Outstanding--;
    m_Owner->Unlock();
    m_Owner->Release();
    m_Table = DAT_00771C98;
    if (flags & 1)
    {
        sub_006DF080(DAT_0085CDDC);
        DAT_0085CDF4->vfunc_05(this);
        sub_006DF070(DAT_0085CDDC);
    }
    return this;
}
