// bin: xb
// va: 0x00297B80
// what: The PNG reader's free callback: gives the block back to heap 1.
// unit: U24 (PNGHandler, standard-convention part)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// Frees a block of the given heap (0x2444F0).
extern "C" void __cdecl sub_002444F0(int heap, void* block);

void __cdecl sub_00297B80(void* png, void* block)
{
    sub_002444F0(1, block);
}
