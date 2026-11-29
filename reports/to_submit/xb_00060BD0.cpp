// verify: python portal/verify.py reports/to_submit/xb_00060BD0.cpp --va 0x00060BD0 --bin xb --match 'sub_00060BD0@Class_00060BD0@@'
// bin: xb
// va: 0x00060BD0
// what: Drops one registration of a cement library: finds its entry, lowers the count and, at zero, releases the library and clears the entry.
// unit: resource (drivemanager.cpp, game side)
// tool: Claude Fable 5.2 (from the bytes)

// game-side report (shared, WO8): the same callee as pure3d's, sub_00250F80(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_00250F80(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_00250F80(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define DRIVEMANAGER_CPP "\\scarface\\code\\engine\\resource\\src\\drivemanager.cpp"

// A reference-counted cement library (no type information here).
class Class_00060BD0_Library
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();   // drops a reference
};

// The drive manager's object (its unit is drivemanager.cpp; no type information).
// m_pCementLibraries and registerCount are the names the game's own assert text uses.
class Class_00060BD0
{
public:
    struct Entry
    {
        int m_Field00;                    // +0x00
        int registerCount;                // +0x04
        Class_00060BD0_Library* pCementFile;  // +0x08 (the name in 0x060D80's assert text)
    };

    void sub_00060BD0(Class_00060BD0_Library* library);
    char m_pad00[0x108];
    Entry m_pCementLibraries[0x34];       // +0x108
};

void Class_00060BD0::sub_00060BD0(Class_00060BD0_Library* library)
{
    if (library)
    {
        for (unsigned int i = 0; i < 0x34; i++)
        {
            if (library == m_pCementLibraries[i].pCementFile)
            {
                m_pCementLibraries[i].registerCount--;
                GAMEASSERT(m_pCementLibraries[ i ].registerCount >= 0, DRIVEMANAGER_CPP, 0x233);
                if (m_pCementLibraries[i].registerCount == 0)
                {
                    m_pCementLibraries[i].pCementFile->vfunc_01();
                    m_pCementLibraries[i].pCementFile = 0;
                    m_pCementLibraries[i].m_Field00 = 0;
                }
                return;
            }
        }
    }
}
