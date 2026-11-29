// bin: xb
// va: 0x002A9840
// what: Sets up the memory pool file objects come from (0x168 bytes each, named "File"), and the lock around it.
// unit: twin of 0x002AAE60 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" char DAT_004BDD44[];     // the lock around the file pool
extern "C" char DAT_004BDD60[];     // the file pool

void __cdecl sub_00283B60(void* lock);      // sets up a lock
int __cdecl CreateMemoryPool(void* pool, unsigned int size, int count, int a4, int heap, const char* name, int alignment, int a8);

void __cdecl sub_002A9840(int count, int heap)
{
    sub_00283B60(DAT_004BDD44);
    CreateMemoryPool(DAT_004BDD60, 0x114, count, 0, heap, "File", 4, 0);
}