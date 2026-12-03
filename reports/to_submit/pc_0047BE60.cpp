// verify: python portal/verify.py reports/to_submit/pc_0047BE60.cpp --va 0x0047BE60 --bin pc --match 'sub_0047BE60@Class_0047BE60@@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0047BE60
// what: Drops one registration of a cement library: finds its entry, lowers the count and, at zero, releases the library and clears the entry.
// unit: same class as its Xbox twin xb 0x00060BD0; matched on the /G7 row (the other row gives other bytes)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the PC table holds 0x19 libraries (0x34 on Xbox) and its assertion sits on line 0x271
// tool: claude-opus-5-5

// game-side report (shared, WO8): the same callee as pure3d's, sub_006DED30(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_006DED30(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_006DED30(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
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
class Class_0047BE60
{
public:
    struct Entry
    {
        int m_Field00;                    // +0x00
        int registerCount;                // +0x04
        Class_00060BD0_Library* pCementFile;  // +0x08 (the name in 0x060D80's assert text)
    };

    void sub_0047BE60(Class_00060BD0_Library* library);
    char m_pad00[0x108];
    Entry m_pCementLibraries[0x19];       // +0x108
};

void Class_0047BE60::sub_0047BE60(Class_00060BD0_Library* library)
{
    if (library)
    {
        for (unsigned int i = 0; i < 0x19; i++)
        {
            if (library == m_pCementLibraries[i].pCementFile)
            {
                m_pCementLibraries[i].registerCount--;
                GAMEASSERT(m_pCementLibraries[ i ].registerCount >= 0, DRIVEMANAGER_CPP, 0x271);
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
