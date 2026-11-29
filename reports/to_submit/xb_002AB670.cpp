// verify: python portal/verify.py reports/to_submit/xb_002AB670.cpp --va 0x002AB670 --bin xb --match 'sub_002AB670'
// bin: xb
// va: 0x002AB670
// what: Sets up the memory pool at 0x4BDDA0 (0x24 bytes each, named "InstanceDrive") and the lock around it.
// unit: twin of 0x002AAE60 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" char DAT_004BDD84[];     // the lock around the pool
extern "C" char DAT_004BDDA0[];     // the pool

void __cdecl sub_00283B60(void* lock);      // sets up a lock
int __cdecl CreateMemoryPool(void* pool, unsigned int size, int count, int a4, int heap, const char* name, int alignment, int a8);

void __cdecl sub_002AB670(int count, int heap)
{
    sub_00283B60(DAT_004BDD84);
    CreateMemoryPool(DAT_004BDDA0, 0x024, count, 0, heap, "InstanceDrive", 4, 0);
}