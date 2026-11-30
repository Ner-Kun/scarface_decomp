// verify: python portal/verify.py reports/to_submit/pc_006E4C80.cpp --va 0x006E4C80 --bin pc --match 'sub_006E4C80'
// bin: pc
// va: 0x006E4C80
// what: Sets up the memory pool file objects come from (0x168 bytes each, named "File"), and the lock around it.
// how: twin
// unit: byte twin of xb 0x002AAE60 (sub_002AAE60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude (from SPEC-019, SPEC-020) (the xb match), carried over by port_twins.py

extern "C" char DAT_0085CDF8[];     // the lock around the file pool
extern "C" char DAT_0085CE10[];     // the file pool

void __cdecl sub_006DF050(void* lock);      // sets up a lock
int __cdecl CreateMemoryPool(void* pool, unsigned int size, int count, int a4, int heap, const char* name, int alignment, int a8);

void __cdecl sub_006E4C80(int count, int heap)
{
    sub_006DF050(DAT_0085CDF8);
    CreateMemoryPool(DAT_0085CE10, 0x168, count, 0, heap, "File", 4, 0);
}
