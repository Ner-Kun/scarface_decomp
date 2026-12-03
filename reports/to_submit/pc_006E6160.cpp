// verify: python portal/verify.py reports/to_submit/pc_006E6160.cpp --va 0x006E6160 --bin pc --match 'sub_006E6160'
// bin: pc
// va: 0x006E6160
// what: Installs an error handler and its data for the drive, notes the calling thread and switches error behaviour to 2, under the lock.
// unit: same class as its Xbox twin xb 0x002AC480; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the library list is 4 bytes shorter on PC, which moves every later member by -4
// tool: claude-opus-5-5

// A system semaphore's handle.
struct Semaphore
{
    void* m_Handle; // +0x0
};

struct Thread;

Thread* __cdecl sub_006DF3A0();                     // the calling thread's record
void __cdecl sub_00283BD0(Semaphore* semaphore);    // signal it once

namespace core
{
    class Drive;
    class DriveThread;

    // A piece of work queued for a drive.
    class Request
    {
    public:
        virtual ~Request();
        virtual int Do();
        virtual bool ShouldCancel(int key);
        virtual Drive* GetDrive();
        virtual int Prepare();
        virtual int vfunc_05();
        virtual int vfunc_06();

        Request* m_Next;    // +0x04
    };

    // A finished request whose owner is still to be told, kept in a list until its thread asks.
    class CompletionCallbackRequest
    {
    public:
        virtual ~CompletionCallbackRequest();
        virtual void vfunc_01();
        virtual void vfunc_02();
        virtual void vfunc_03();
        virtual void vfunc_04();
        virtual void vfunc_05();
        virtual void vfunc_06();
        virtual void Finish();
        bool sub_00239EC0(Thread* thread);      // whether this request belongs to that thread

        CompletionCallbackRequest* m_Next;      // +0x04
    };

    // What the game registers to be asked about a drive's errors.
    class ErrorHandler
    {
    public:
        virtual bool OnError(int error, const char* driveName, int a, int b, void* userData);
    };

    // The three base parts (SPEC-017 section 1).
    class IRefCount
    {
    public:
        virtual void AddRef();
        virtual void Release();
        virtual void vfunc_02();
        virtual void vfunc_03();
    };

    class Object
    {
    public:
        virtual void Object00();
        void* m_Allocator;  // +0x08
    };

    class SafeRefCount
    {
    public:
        virtual void Lock();
        virtual void Unlock();
        virtual ~SafeRefCount();
        void sub_002AC3B0();
        void LockedIncrement();

        int m_RefCount;     // +0x10
    };

    class Drive : public IRefCount, public Object, public SafeRefCount
    {
    public:
        virtual void Service();
        virtual const char* GetName();
        void sub_006E6160(ErrorHandler* handler, void* userData);

        char m_Libraries[0x3C];             // +0x14  the list of file libraries
        CompletionCallbackRequest* m_Head;  // +0x50  finished requests waiting for their thread
        CompletionCallbackRequest* m_Tail;  // +0x54
        int m_ErrorBehaviour;               // +0x58  0, or 2 once a handler or a semaphore is set
        Semaphore* m_ErrorSemaphore;        // +0x5C
        Thread* m_HandlerThread;            // +0x60
        ErrorHandler* m_Handler;            // +0x64
        void* m_UserData;                   // +0x68
        bool m_InError;                     // +0x6C
        Request* m_Failed;                  // +0x70  the request that failed
        bool m_ReportClear;                 // +0x74
        bool m_InHandler;                   // +0x75
        char m_Media[0x54];                 // +0x78  media information
        int m_LastError;                    // +0xCC
        DriveThread* m_Thread;              // +0xD0
    };
}

void core::Drive::sub_006E6160(ErrorHandler* handler, void* userData)
{
    Lock();
    m_HandlerThread = sub_006DF3A0();
    m_Handler = handler;
    m_UserData = userData;
    m_ErrorBehaviour = 2;
    Unlock();
}
