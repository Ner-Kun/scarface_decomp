// verify: python portal/verify.py reports/to_submit/xb_000C7010.cpp --va 0x000C7010 --bin xb --match 'sub_000C7010@SaveGameObject'
// bin: xb
// va: 0x000C7010
// what: Points a save object at the current handler: the profile's own (by its index, never below 0) or, if not, the one given, which must not be null.
// unit: savegame (SaveGameObject.cpp, game side)
// tool: Claude Opus 5.5 (from the bytes)

#define NULL 0
// game-side report (shared, WO8): the same callee as pure3d's, sub_00250F80(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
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

// An object that can be saved (no type information here).
struct Class_0002ABF0
{
    int m_Field00;               // +0x00
    int m_Key;                   // +0x04
};

// SaveGameObject and its bases, by the game's run-time type information: GameSetObject at +0x00 (0x30 bytes),
// SaveGameHandler at +0x30 (its own three-slot vtable), 0x54 bytes in all. Shared by the SaveGameObject.cpp files.
class GameSetObject
{
public:
    virtual void GameSetObject_vfunc_00();   // named apart from SaveGameHandler's slot 0, which the code calls
    char m_pad04[0x0C];
    int m_Field10;                   // +0x10
    char m_pad14[0x1C];
};

class SaveGameHandler
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(char* buffer);   // reads the saved table back
    virtual void vfunc_02(char* buffer);   // writes the table out
    int m_Field04;                   // +0x34 of SaveGameObject
    int m_Field08;                   // +0x38
};

class SaveGameObject : public GameSetObject, public SaveGameHandler
{
public:
    // One row of the save table: 0x11 bytes.
    struct Entry
    {
        char m_Name[0x10];           // +0x00
        signed char m_Length;        // +0x10
    };

    // The collected objects.
    struct List
    {
        Class_0002ABF0** m_Items;    // +0x00
        Class_000C6180* m_Handlers;  // +0x04 (set by 0xC7010)
        short m_Count;               // +0x08
    };

    virtual void vfunc_01(char* buffer);
    virtual void vfunc_02(char* buffer);
    bool sub_0002C6B0(List* list);   // collects the objects to save
    void sub_000C7010(void* pHandler, bool current);
    bool sub_000C8790(bool collect);

    List m_List;                     // +0x3C
    char m_pad48[0x04];
    Entry* m_Table;                  // +0x4C: 0x15E rows
    int m_Count;                     // +0x50
};

void SaveGameObject::sub_000C7010(void* pHandler, bool current)
{
    m_List.m_Handlers = sub_000C6180();
    if (current == true)
    {
        int index = sub_0022CAD0()->m_Index;
        m_List.m_Handlers->sub_000C6230(sub_0022CB00(index < 0 ? 0 : index));
    }
    else
    {
        GAMEASSERT(NULL != pHandler, SAVEGAMEOBJECT_CPP, 0x1A8);
        m_List.m_Handlers->sub_000C6190(pHandler);
    }
}
