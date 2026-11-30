// verify: python portal/verify.py reports/to_submit/pc_006E5450.cpp --va 0x006E5450 --bin pc --match 'sub_006E5450'
// bin: pc
// va: 0x006E5450
// what: Sets up the memory pool at 0x4BDDA0 (0x24 bytes each, named "InstanceDrive") and the lock around it.
// how: twin
// unit: byte twin of xb 0x002AB670 (xb_002AB670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_0085CE14[];     // the lock around the pool
extern "C" char DAT_0085CE2C[];     // the pool

void __cdecl sub_006DF050(void* lock);      // sets up a lock
int __cdecl CreateMemoryPool(void* pool, unsigned int size, int count, int a4, int heap, const char* name, int alignment, int a8);

void __cdecl sub_006E5450(int count, int heap)
{
    sub_006DF050(DAT_0085CE14);
    CreateMemoryPool(DAT_0085CE2C, 0x024, count, 0, heap, "InstanceDrive", 4, 0);
}
