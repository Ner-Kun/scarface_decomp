// verify: python portal/verify.py reports/to_submit/pc_006C2C80.cpp --va 0x006C2C80 --bin pc --match 'sub_006C2C80'
// bin: pc
// va: 0x006C2C80
// what: Allocates count times size bytes with malloc (libpng zlib allocator callback).
// unit: same class as its Xbox twin xb 0x002CC350; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_006C2C80 (0x002CC350, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" __declspec(dllimport) int __cdecl malloc(int);

int __cdecl sub_006C2C80(int a1, int a2, int a3)
{
    return malloc(a2 * a3);
}
