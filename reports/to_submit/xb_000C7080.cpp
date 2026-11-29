// bin: xb
// va: 0x000C7080
// what: Picks the heap the save code allocates from: a fixed one, or by name ("Script Event Heap", "Pause-Data-Heap", "Front-end Exotics") from the game's state.
// unit: savegame (SaveGameObject.cpp, game side)
// tool: Claude Fable 5.2 (from the bytes)

// game-side report (shared, WO8): the same callee as pure3d's, sub_00250F80(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_00250F80(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_00250F80(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEASSERTMSG(cond, msg, file, line) do { if (!(cond) && sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define SAVEGAMEOBJECT_CPP "\\scarface\\code\\engine\\savegame\\SaveGameObject.cpp"

// The game state the global 0x4879E8 points to (no type information here).
struct Class_004879E8
{
    char m_pad00[0x44];
    unsigned int m_Flags;        // +0x44
    char m_pad48[0x12F];
    bool m_Field177;             // +0x177
};

// The object the global 0x49201C points to (no type information here).
class Class_0049201C
{
public:
    bool sub_0022D770(int a1);
};

extern "C" bool DAT_00492006;
extern "C" int DAT_0044DF90;
extern "C" Class_004879E8* DAT_004879E8;
extern "C" Class_0049201C* DAT_0049201C;
extern "C" int DAT_004245D4;   // the heap the save code allocates from

extern "C" bool __cdecl sub_0022C300(void);
extern "C" int __cdecl sub_000273D0(const char* name);   // a heap by its name

void __cdecl sub_000C7080(void)
{
    if (DAT_00492006)
    {
        DAT_004245D4 = DAT_0044DF90;
    }
    else
    {
        Class_004879E8* state = DAT_004879E8;
        if ((state->m_Flags & 0x40) && !state->m_Field177)
        {
            DAT_004245D4 = sub_000273D0("Script Event Heap");
        }
        else if ((state->m_Flags & 0x80) || state->m_Field177)
        {
            if (sub_0022C300())
                DAT_004245D4 = sub_000273D0("Pause-Data-Heap");
            else if (DAT_0049201C->sub_0022D770(1))
                DAT_004245D4 = sub_000273D0("Front-end Exotics");
            else
                DAT_004245D4 = sub_000273D0("Script Event Heap");
        }
    }
    GAMEASSERTMSG(DAT_004245D4 != -1, "COULD NOT OBTAIN VALID ALLOCATOR", SAVEGAMEOBJECT_CPP, 0x1D5);
}
