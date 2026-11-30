// verify: python portal/verify.py reports/to_submit/pc_00486600.cpp --va 0x00486600 --bin pc --match 'sub_00486600@SaveGameObject' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00486600
// what: Makes the save table: a zeroed 0x15E-row block, then (when asked) one row per collected object with its key name and the length of its value text.
// how: twin
// unit: same source as xb 0x000C8790 (xb_000C8790): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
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

extern "C" void* memset(void* dst, int value, unsigned int size);
extern "C" unsigned int strlen(const char* s);
#pragma intrinsic(memset, strlen)

extern "C" void* __cdecl AllocateInHeap(unsigned int size, int heap);        // 0x275B0
extern "C" const char* __cdecl KeyToStxString(int key);                     // 0x766D0
extern "C" void __cdecl sub_006DE9B0(char* dst, const char* src, int size);  // copies a string, at most size bytes
extern "C" int DAT_007C198C;   // the heap the save code allocates from (set by 0xC7080)

// An object that can be saved (no type information here).
struct Class_00443950
{
    int m_Field00;               // +0x00
    int m_Key;                   // +0x04
};

// The text of a save value (0x2ABF0).
extern "C" const char* __cdecl sub_00443950(Class_00443950* object);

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

    // The collected objects: a growing array (16 bytes; its constructor is 0x997E0).
    struct List
    {
        void sub_000999A0();         // frees the array
        void sub_00099880(short capacity);   // makes room
        Class_00443950** m_Items;    // +0x00
        int m_Heap;                  // +0x04: the heap it allocates from (-1: the current one)
        short m_Count;               // +0x08
        short m_Capacity;            // +0x0A
        short m_Grow;                // +0x0C
        short m_Field0E;             // +0x0E
    };

    virtual void vfunc_01(char* buffer);
    virtual void vfunc_02(char* buffer);
    bool sub_004454E0(List* list);   // collects the objects to save
    bool sub_00486600(bool collect);

    List m_List;                     // +0x3C
    Entry* m_Table;                  // +0x4C: 0x15E rows
    int m_Count;                     // +0x50
};

bool SaveGameObject::sub_00486600(bool collect)
{
    m_Count = 0;
    m_Table = (Entry*)AllocateInHeap(0x15E * sizeof(Entry), DAT_007C198C);
    memset(m_Table, 0, 0x15E * sizeof(Entry));
    if (collect)
    {
        if (sub_004454E0(&m_List))
        {
            m_Count = m_List.m_Count;
            GAMEASSERTMSG(m_Count <= 0x15E, "ENTRY COUNTS DON'T MATCH: INCREASE TEMP_BUFFER_SIZE!!!", SAVEGAMEOBJECT_CPP, 0x13C);
            for (unsigned int i = 0; i < (unsigned int)m_Count; i++)
            {
                Class_00443950* object = m_List.m_Items[(short)i];
                const char* name = KeyToStxString(object->m_Key);
                GAMEASSERTMSG(strlen(name) < 0x10, "BAD NAME SIZE", SAVEGAMEOBJECT_CPP, 0x146);
                sub_006DE9B0(m_Table[i].m_Name, name, 0x10);
                int length = strlen(sub_00443950(object));
                GAMEASSERTMSG(length > 0 && length < 0x20, "BAD STRING SIZE", SAVEGAMEOBJECT_CPP, 0x14D);
                m_Table[i].m_Length = (signed char)length;
            }
        }
        else
        {
            return false;
        }
    }
    return true;
}
