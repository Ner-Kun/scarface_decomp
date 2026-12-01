// verify: python portal/verify.py reports/to_submit/pc_006E4530.cpp --va 0x006E4530 --bin pc --match 'sub_006E4530' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006E4530
// what: Constructs a request that calls back once the drive handle's earlier requests are done; counts it on the drive handle.
// how: twin
// unit: same source as xb 0x002AA730 (sub_002AA730): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude (from SPEC-020) (the xb match), carried over by port_twins.py

extern "C" char DAT_00771C98[];     // core::Request's table
extern "C" char DAT_003DA750[];     // core::FileRequest's
extern "C" char DAT_003DA790[];     // core::DriveRequest's
extern "C" char DAT_00771D80[];     // core::CompletionCallbackRequest's
extern "C" char DAT_003DA708[];     // core::FileCompletionRequest's
extern "C" char DAT_00771CFC[];     // core::DriveCompletionRequest's
extern "C" char DAT_003DA770[];     // core::FileOpenByKeyRequest's
extern "C" char DAT_003DA9B4[];     // core::DriveFindFirstRequest's
extern "C" char DAT_004BDD44[];     // the lock around the request allocator

const char* __cdecl sub_006DEC00();             // the library's name ("core"); every constructor level calls it
void __cdecl sub_00283B80(void* lock);          // take a lock
void __cdecl sub_00283B70(void* lock);          // let it go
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
extern "C" Allocator* DAT_004BDD60;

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
    class DriveCompletionRequest
    {
    public:
        DriveCompletionRequest* sub_006E4530(void* thread, InstanceDrive* owner, Callback* callback, int userData);
        void* m_Table;          // +0x00
        void* m_Next;           // +0x04
        void* m_Thread;         // +0x08
        InstanceDrive* m_Owner;       // +0x0C
        Callback* m_Callback;   // +0x10
        int m_UserData;         // +0x14
    };
}

core::DriveCompletionRequest* core::DriveCompletionRequest::sub_006E4530(void* thread, InstanceDrive* owner, Callback* callback, int userData)
{
    m_Table = DAT_00771C98;
    m_Next = 0;
    sub_006DEC00();
    m_Table = DAT_00771D80;
    m_Thread = thread;
    sub_006DEC00();
    m_Table = DAT_00771CFC;
    m_Owner = owner;
    m_Callback = callback;
    m_UserData = userData;
    sub_006DEC00();
    m_Callback->AddRef();
    m_Owner->Lock();
    m_Owner->m_Outstanding++;
    m_Owner->Unlock();
    m_Owner->AddRef();
    return this;
}
