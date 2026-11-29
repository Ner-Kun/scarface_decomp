// verify: python portal/verify.py reports/to_submit/xb_002BF660.cpp --va 0x002BF660 --bin xb --match 'sub_002BF660'
// bin: xb
// va: 0x002BF660
// what: Creates the Xbox save drive: remembers the allocator, allocates the object from it and constructs it with the drive's name.
// unit: twin of 0x002C0090 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" void* DAT_0045894C;      // the allocator the save drive was made with
void* __cdecl sub_00244450(void* allocator, unsigned int size);     // AllocateFromHeap

class XboxSaveDrive
{
public:
    XboxSaveDrive* sub_002BEEC0(const char* name, void* allocator);    // the constructor
    char m_Data[0x200];
};

// What `new (allocator) XboxSaveDrive(name, allocator)` compiles to, with the constructor called by its address name.
void __cdecl sub_002BF660(XboxSaveDrive** result, const char* name, void* allocator)
{
    DAT_0045894C = allocator;
    XboxSaveDrive* memory = (XboxSaveDrive*)sub_00244450(allocator, sizeof(XboxSaveDrive));
    *result = memory ? memory->sub_002BEEC0(name, allocator) : 0;
}