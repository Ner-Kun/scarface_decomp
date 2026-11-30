// verify: python portal/verify.py reports/to_submit/pc_00484EB0.cpp --va 0x00484EB0 --bin pc --match 'sub_00484EB0@Class_00484EB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484EB0
// what: Points a save object at the current handler: the profile's own (by its index, never below 0) or, if not, the one given, which must not be null.
// how: twin
// unit: same source as xb 0x000C7010 (xb_000C7010): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

// game-side report (shared, WO8): the same callee as pure3d's, sub_006DED30(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_006DED30(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_006DED30(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define SAVEGAMEOBJECT_CPP "\\scarface\\code\\engine\\savegame\\SaveGameObject.cpp"

// The save system's current handler list (no type information).
class Class_00483ED0
{
public:
    void sub_00483EE0(void* handler);   // uses the given handler
    void sub_00483F80(void* handler);   // uses the handler found by index
};

struct Class_004F1010
{
    int m_Field00;               // +0x00
    int m_Index;                 // +0x04
};

extern "C" Class_00483ED0* __cdecl sub_00483ED0(void);
extern "C" Class_004F1010* __cdecl sub_004F1010(void);
extern "C" void* __cdecl sub_004F1040(int index);

// A save object (its unit is SaveGameObject.cpp; no type information).
class Class_00484EB0
{
public:
    void sub_00484EB0(void* pHandler, bool current);
    char m_pad00[0x40];
    Class_00483ED0* m_Handlers;  // +0x40
};

void Class_00484EB0::sub_00484EB0(void* pHandler, bool current)
{
    m_Handlers = sub_00483ED0();
    if (current == true)
    {
        int index = sub_004F1010()->m_Index;
        m_Handlers->sub_00483F80(sub_004F1040(index < 0 ? 0 : index));
    }
    else
    {
        GAMEASSERT(NULL != pHandler, SAVEGAMEOBJECT_CPP, 0x1A8);
        m_Handlers->sub_00483EE0(pHandler);
    }
}
