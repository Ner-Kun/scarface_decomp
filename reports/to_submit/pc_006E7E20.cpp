// verify: python portal/verify.py reports/to_submit/pc_006E7E20.cpp --va 0x006E7E20 --bin pc --match 'sub_006E7E20'
// bin: pc
// va: 0x006E7E20
// what: core::DriveThread's destructor: sets the quit flag, wakes the thread, waits for it and destroys it, closes two semaphores, then restores the base tables.
// unit: same class as its Xbox twin xb 0x002C13E0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the thread object is 0x40 bytes on PC (0x4C on Xbox), which moves every later member by -0xC
// tool: claude-opus-5-5

extern "C" char DAT_0073523C[];     // a base class's table
extern "C" char DAT_00736074[];     // a base class's table
extern "C" char DAT_007721D8[];     // core::SafeRefCount's table
extern "C" char DAT_007723A4[];     // core::DriveThread's table for the part at +0xC
extern "C" char DAT_007723B4[];     // core::DriveThread's table for the part at +0x4
extern "C" char DAT_007723BC[];     // core::DriveThread's main table
extern "C" void* DAT_007F5A70;      // the allocator in use

// The two base parts whose destructors the compiler expanded at the end (SPEC-016 section 12.4).
struct RefCountPart
{
    void* m_Table;      // +0x0
};

struct AllocatedPart
{
    void* m_Table;      // +0x0
    void* m_Allocator;  // +0x4
};

inline void DestroyRefCount(RefCountPart* part)
{
    part->m_Table = DAT_007721D8;
}

inline void DestroyAllocated(AllocatedPart* part)
{
    DAT_007F5A70 = part->m_Allocator;
    part->m_Table = DAT_00736074;
}

// A system semaphore's handle.
struct Semaphore
{
    void* m_Handle; // +0x0
};

// The system thread and what goes with it (0x4C bytes are used here; its functions know the rest).
struct Thread
{
    char m_pad00[0x40];
};

void __cdecl sub_006DF0D0(Semaphore* semaphore);    // signal it once
void __cdecl sub_006DF0B0(Semaphore* semaphore);    // close its handle
void __cdecl sub_006DEFE0(Thread* thread);
void __cdecl sub_006DF310(Thread* thread);          // wait for the thread to end and destroy it

namespace core
{
    class DriveThread
    {
    public:
        void sub_006E7E20();

        void* m_Table00;        // +0x00
        void* m_Table04;        // +0x04
        void* m_Allocator;      // +0x08
        void* m_Table0C;        // +0x0C
        char m_pad10[0x8];
        Thread m_Thread;        // +0x18
        bool m_Quit;            // +0x58
        char m_pad59[0x3];
        Semaphore m_Wake;       // +0x5C
        char m_pad60[0x4C];
        Semaphore m_FieldAC;    // +0xAC
    };
}

void core::DriveThread::sub_006E7E20()
{
    m_Table00 = DAT_007723BC;
    m_Table04 = DAT_007723B4;
    m_Table0C = DAT_007723A4;

    m_Quit = true;
    sub_006DF0D0(&m_Wake);
    sub_006DEFE0(&m_Thread);
    sub_006DF310(&m_Thread);
    sub_006DF0B0(&m_Wake);
    sub_006DF0B0(&m_FieldAC);

    // the base classes' destructors
    DestroyRefCount((RefCountPart*)&m_Table0C);
    DestroyAllocated((AllocatedPart*)&m_Table04);
    m_Table00 = DAT_0073523C;
}
