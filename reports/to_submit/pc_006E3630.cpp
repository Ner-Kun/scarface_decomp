// verify: python portal/verify.py reports/to_submit/pc_006E3630.cpp --va 0x006E3630 --bin pc --match 'sub_006E3630'
// bin: pc
// va: 0x006E3630
// what: Sets up the memory pool at 0x4BDD60 (0x114 bytes each, named "FileRequest") and the lock around it.
// how: twin
// unit: byte twin of xb 0x002A9840 (xb_002A9840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_0085CDDC[];     // the lock around the pool
extern "C" char DAT_0085CDF4[];     // the pool

void __cdecl sub_006DF050(void* lock);      // sets up a lock
int __cdecl CreateMemoryPool(void* pool, unsigned int size, int count, int a4, int heap, const char* name, int alignment, int a8);

void __cdecl sub_006E3630(int count, int heap)
{
    sub_006DF050(DAT_0085CDDC);
    CreateMemoryPool(DAT_0085CDF4, 0x114, count, 0, heap, "FileRequest", 4, 0);
}
