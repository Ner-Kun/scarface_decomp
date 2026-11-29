// verify: python portal/verify.py reports/to_submit/xb_000C7010.cpp --va 0x000C7010 --bin xb --match 'sub_000C7010@Class_000C7010'
// bin: xb
// va: 0x000C7010
// what: Points a save object at the current handler: the profile's own (by its index, never below 0) or, if not, the one given, which must not be null.
// unit: savegame (SaveGameObject.cpp, game side)
// tool: Claude Opus 5.5 (from the bytes)

// game-side report (shared, WO8): the same callee as pure3d's, sub_00250F80(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_00250F80(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_00250F80(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define SAVEGAMEOBJECT_CPP "\\scarface\\code\\engine\\savegame\\SaveGameObject.cpp"

// The save system's current handler list (no type information).
class Class_000C6180
{
public:
    void sub_000C6190(void* handler);   // uses the given handler
    void sub_000C6230(void* handler);   // uses the handler found by index
};

struct Class_0022CAD0
{
    int m_Field00;               // +0x00
    int m_Index;                 // +0x04
};

extern "C" Class_000C6180* __cdecl sub_000C6180(void);
extern "C" Class_0022CAD0* __cdecl sub_0022CAD0(void);
extern "C" void* __cdecl sub_0022CB00(int index);

// A save object (its unit is SaveGameObject.cpp; no type information).
class Class_000C7010
{
public:
    void sub_000C7010(void* pHandler, bool current);
    char m_pad00[0x40];
    Class_000C6180* m_Handlers;  // +0x40
};

void Class_000C7010::sub_000C7010(void* pHandler, bool current)
{
    m_Handlers = sub_000C6180();
    if (current == true)
    {
        int index = sub_0022CAD0()->m_Index;
        m_Handlers->sub_000C6230(sub_0022CB00(index < 0 ? 0 : index));
    }
    else
    {
        GAMEASSERT(NULL != pHandler, SAVEGAMEOBJECT_CPP, 0x1A8);
        m_Handlers->sub_000C6190(pHandler);
    }
}
