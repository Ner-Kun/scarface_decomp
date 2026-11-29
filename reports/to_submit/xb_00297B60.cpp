// bin: xb
// va: 0x00297B60
// what: The PNG reader's allocation callback: takes the block from heap 1.
// unit: U24 (PNGHandler, standard-convention part)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl AllocateFromHeap(int heap, unsigned int size);   // 0x244450

void* __cdecl sub_00297B60(void* png, unsigned int size)
{
    return AllocateFromHeap(1, size);
}
