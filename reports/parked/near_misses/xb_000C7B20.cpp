// bin: xb
// va: 0x000C7B20
// what: SaveGameObject's destructor: frees the save table on the save heap, frees the list and counts one object fewer.
// unit: savegame (SaveGameObject.cpp, game side)
// tool: Claude Fable 5.2 (from the bytes)

#define SAVEGAMEOBJECT_CPP "\\scarface\\code\\engine\\savegame\\SaveGameObject.cpp"

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600
extern "C" int DAT_004245D4;   // the heap the save code allocates from (set by 0xC7080)
extern "C" int DAT_00486E68;   // how many save objects exist

// Makes a heap the current one for as long as it lives.
class ScopedHeap
{
public:
    ScopedHeap(int heap);        // 0x26EC0
    ~ScopedHeap();               // 0x26EE0
    int m_Previous;              // +0x00
};

// An object that can be saved (no type information here).
struct Class_0002ABF0
{
    int m_Field00;               // +0x00
    int m_Key;                   // +0x04
};

// A growing array of pointers: 16 bytes (no type information; named by its constructor 0x997E0).
class Class_000997E0_Base
{
public:
    ~Class_000997E0_Base();      // 0x999A0: frees the array (one function with sub_000999A0)
    void sub_000999A0();         // frees the array
};

class Class_000997E0 : public Class_000997E0_Base
{
public:
    Class_000997E0(int heap);    // 0x997E0
    ~Class_000997E0() { sub_000999A0(); }   // with the base's, the member's destruction frees it twice over (as the bytes do)
    void sub_00099880(short capacity);   // makes room
    Class_0002ABF0** m_Items;    // +0x00
    int m_Heap;                  // +0x04: the heap it allocates from (-1: the current one)
    short m_Count;               // +0x08
    short m_Capacity;            // +0x0A
    short m_Grow;                // +0x0C
    short m_Field0E;             // +0x0E
};

// SaveGameObject and its bases, by the game's run-time type information: GameSetObject at +0x00 (0x30 bytes),
// SaveGameHandler at +0x30 (its own three-slot vtable), 0x54 bytes in all. Shared by the SaveGameObject.cpp files.
class GameSetObject
{
public:
    GameSetObject(int a1, int a2);   // 0x29E60
    ~GameSetObject();                // 0x29F90
    virtual void GameSetObject_vfunc_00();   // named apart from SaveGameHandler's slot 0, which the code calls
    char m_pad04[0x0C];
    int m_Field10;                   // +0x10
    char m_pad14[0x1C];
};

class SaveGameHandler
{
public:
    SaveGameHandler() : m_Field04(-1), m_Field08(0) {}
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

    typedef Class_000997E0 List;     // the collected objects

    SaveGameObject(int a1, int a2);  // 0xC7A70
    ~SaveGameObject();               // 0xC7B20
    virtual void vfunc_01(char* buffer);
    virtual void vfunc_02(char* buffer);
    bool sub_0002C6B0(List* list);   // collects the objects to save
    bool sub_000C8790(bool collect);

    List m_List;                     // +0x3C
    Entry* m_Table;                  // +0x4C: 0x15E rows
    int m_Count;                     // +0x50
};

SaveGameObject::~SaveGameObject()
{
    if (m_Table)
    {
        ScopedHeap heap(DAT_004245D4);
        OperatorDelete(m_Table);
        m_Table = 0;
    }
    m_List.sub_000999A0();
    DAT_00486E68--;
}
