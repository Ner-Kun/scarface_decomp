// verify: python portal/verify.py reports/to_submit/xb_000C9FE0.cpp --va 0x000C9FE0 --bin xb --match 'SaveGameController_EnforceReleaseAssert'
// bin: xb
// va: 0x000C9FE0
// what: Script command SaveGameController::EnforceReleaseAssert: reports that the named save object's name is over 13 characters.
// unit: savegame (si_SaveGameObject.cpp, game side)
// tool: Claude Opus 5.5 (from the bytes)

// game-side report (shared, WO8): the same callee as pure3d's, sub_00250F80(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_00250F80(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_00250F80(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define SI_SAVEGAMEOBJECT_CPP "\\scarface\\code\\engine\\savegame\\si_SaveGameObject.cpp"

extern "C" int __cdecl sprintf(char* buffer, const char* format, ...);   // 0x2FB7E0

namespace Script {

// The command's arguments (no type information; the name is the third word).
struct Arguments
{
    int m_Field00;               // +0x00
    int m_Field04;               // +0x04
    const char* m_Name;          // +0x08
};

void __cdecl SaveGameController_EnforceReleaseAssert(void* context, void* object, Arguments* arguments)
{
    char message[0x80];
    sprintf(message, "(%s) is larger than 13 characters!", arguments->m_Name);
    GAMEREPORT(message, SI_SAVEGAMEOBJECT_CPP, 0x79);
}

}
