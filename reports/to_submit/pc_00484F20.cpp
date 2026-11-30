// verify: python portal/verify.py reports/to_submit/pc_00484F20.cpp --va 0x00484F20 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484F20
// what: Picks the heap the save code allocates from: a fixed one, or by name ("Script Event Heap", "Pause-Data-Heap", "Front-end Exotics") from the game's state.
// how: twin
// unit: same source as xb 0x000C7080 (xb_000C7080): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// game-side report (shared, WO8): the same callee as pure3d's, sub_006DED30(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_006DED30(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_006DED30(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEASSERTMSG(cond, msg, file, line) do { if (!(cond) && sub_006DED30((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define SAVEGAMEOBJECT_CPP "\\scarface\\code\\engine\\savegame\\SaveGameObject.cpp"

// The game state the global 0x4879E8 points to (no type information here).
struct Class_0080AC04
{
    char m_pad00[0x44];
    unsigned int m_Flags;        // +0x44
    char m_pad48[0x12F];
    bool m_Field177;             // +0x177
};

// The object the global 0x49201C points to (no type information here).
class Class_00822C18
{
public:
    bool sub_004F1C80(int a1);
};

extern "C" bool DAT_00822C02;
extern "C" int DAT_007C7B7C;
extern "C" Class_0080AC04* DAT_0080AC04;
extern "C" Class_00822C18* DAT_00822C18;
extern "C" int DAT_007C198C;   // the heap the save code allocates from

extern "C" bool __cdecl sub_004F0820(void);
extern "C" int __cdecl sub_0043CC30(const char* name);   // a heap by its name

void __cdecl sub_00484F20(void)
{
    if (DAT_00822C02)
    {
        DAT_007C198C = DAT_007C7B7C;
    }
    else
    {
        Class_0080AC04* state = DAT_0080AC04;
        if ((state->m_Flags & 0x40) && !state->m_Field177)
        {
            DAT_007C198C = sub_0043CC30("Script Event Heap");
        }
        else if ((state->m_Flags & 0x80) || state->m_Field177)
        {
            if (sub_004F0820())
                DAT_007C198C = sub_0043CC30("Pause-Data-Heap");
            else if (DAT_00822C18->sub_004F1C80(1))
                DAT_007C198C = sub_0043CC30("Front-end Exotics");
            else
                DAT_007C198C = sub_0043CC30("Script Event Heap");
        }
    }
    GAMEASSERTMSG(DAT_007C198C != -1, "COULD NOT OBTAIN VALID ALLOCATOR", SAVEGAMEOBJECT_CPP, 0x1D5);
}
