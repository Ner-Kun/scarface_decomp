// bin: xb
// va: 0x001C3BA0
// what: Saves the dialog box's storage: copies it into a fresh zeroed block from heap 1, clears four fields and sets the saved flag.
// unit: hud (SystemDialogBox.cpp, game side)
// tool: Claude Fable 5.2 (from the bytes)

// game-side report (shared, WO8): the same callee as pure3d's, sub_00250F80(message, file, line), pushed line
// first; true when the debugger should stop. The assert form passes its condition's text (0x0C7010: "NULL != pHandler"). Braced breakpoint per founder ruling Q132.
#ifndef NULL
#define NULL 0
#endif
extern "C" bool __cdecl sub_00250F80(const char* message, const char* file, int line);
#define GAMEASSERT(cond, file, line) do { if (!(cond) && sub_00250F80(#cond, (file), (line))) { __asm { int 3 } } } while (0)
#define GAMEREPORT(msg, file, line) do { if (sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define SYSTEMDIALOGBOX_CPP "\\scarface\\code\\gameobject\\hud\\SystemDialog\\SystemDialogBox.cpp"

extern "C" void* __cdecl AllocateInHeap(unsigned int size, int heap);   // 0x275B0
inline void* operator new(unsigned int size, int heap) { return AllocateInHeap(size, heap); }

extern "C" bool DAT_0048E544;

// The dialog box's stored state: 0x338 bytes of plain data (no type information).
struct Class_001C3BA0_Storage
{
    int m_Data[0xCE];
};

// The system dialog box (its unit is SystemDialogBox.cpp; no type information).
class Class_001C3BA0
{
public:
    Class_001C3BA0_Storage* sub_001C3BA0(Class_001C3BA0_Storage* storageInstance);
    char m_pad00[0xF0];
    int m_FieldF0;                       // +0xF0
    char m_padF4[0x10];
    int m_Field104;                      // +0x104
    char m_pad108[0x10];
    int m_Field118;                      // +0x118
    char m_pad11C[0x10];
    int m_Field12C;                      // +0x12C
    char m_pad130[0x2C];
    Class_001C3BA0_Storage m_Storage;    // +0x15C
};

Class_001C3BA0_Storage* Class_001C3BA0::sub_001C3BA0(Class_001C3BA0_Storage* storageInstance)
{
    GAMEASSERT(storageInstance == NULL, SYSTEMDIALOGBOX_CPP, 0x2FF);
    storageInstance = new (1) Class_001C3BA0_Storage();
    *storageInstance = m_Storage;
    m_FieldF0 = 0;
    m_Field104 = 0;
    m_Field118 = 0;
    m_Field12C = 0;
    DAT_0048E544 = true;
    return storageInstance;
}
