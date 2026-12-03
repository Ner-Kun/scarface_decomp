// verify: python portal/verify.py reports/to_submit/pc_006E8280.cpp --va 0x006E8280 --bin pc --match 'sub_006E8280'
// bin: pc
// va: 0x006E8280
// what: Forgets the request the drive thread was working on and deletes it.
// unit: same class as its Xbox twin xb 0x002C1850; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the thread object is 0x40 bytes on PC (0x4C on Xbox), which moves every later member by -0xC
// tool: claude-opus-5-5

// A system semaphore's handle.
struct Semaphore
{
    void* m_Handle; // +0x0
};

// A thread's record (0x4C bytes); SPEC-018 part A has its fields.
struct Thread
{
    char m_pad00[0x40];
};

void __cdecl sub_00283BC0(Semaphore* semaphore);    // wait for it
void __cdecl sub_00283BD0(Semaphore* semaphore);    // signal it once

namespace core
{
    class Drive;

    // A piece of work queued for a drive.
    class Request
    {
    public:
        virtual ~Request();
        virtual int Do();                       // does the work: 0 error, 1 done, 2 more to do
        virtual bool ShouldCancel(int key);
        virtual Drive* GetDrive();
        virtual int Prepare();                  // gets ready again after an error; same results as Do
        virtual void vfunc_05();
        virtual void vfunc_06();

        Request* m_Next;    // +0x04
    };

    // The three base parts (SPEC-017 section 1).
    class RefCountPart
    {
    public:
        virtual void vfunc_00();
        virtual void vfunc_01();
        virtual void vfunc_02();
        virtual void vfunc_03();
    };

    class ObjectPart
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
        virtual void Safe02();
        int m_RefCount;     // +0x10
    };

    // What is known about one priority while it is held back.
    struct HoldRecord
    {
        unsigned int m_Field0;      // +0x0
        unsigned int m_Field4;      // +0x4
        int m_Field8;               // +0x8
        unsigned short m_Count;     // +0xC  how many holds are on this priority
        bool m_Woken;               // +0xE  the worker was woken for it while it was held
    };

    class DriveThread : public RefCountPart, public ObjectPart, public SafeRefCount
    {
    public:
        void sub_006E8280();

        void* m_Mutex;              // +0x14
        Thread m_Thread;            // +0x18
        bool m_Stop;                // +0x58
        Semaphore m_Wake;           // +0x5C  one count for every queued request
        Request* m_Head[3];         // +0x60  the queues, one for each priority
        Request* m_Tail[3];         // +0x6C
        HoldRecord m_Hold[3];       // +0x78
        unsigned int m_Swallow;     // +0xA8  wake-ups the worker must ignore
        Semaphore m_Answered;       // +0xAC  signalled when an error has been answered
        bool m_Retry;               // +0xB0  the answer: try again
        unsigned int m_Outstanding; // +0xB4  requests not finished yet
        Request* m_Current;         // +0xB8  the request being worked on
        bool m_CurrentCancelled;    // +0xBC
    };
}

void core::DriveThread::sub_006E8280()
{
    Lock();
    Request* request = m_Current;
    m_CurrentCancelled = false;
    m_Current = 0;
    Unlock();
    delete request;
}
