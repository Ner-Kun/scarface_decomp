// verify: python portal/verify.py reports/to_submit/pc_0048A320.cpp --va 0x0048A320 --bin pc --match 'sub_0048A320'
// bin: pc
// va: 0x0048A320
// what: Formats a message from a format text and the following arguments into the given buffer (vsprintf).
// unit: same class as its Xbox twin xb 0x00068E40; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_0048A320 (0x00068E40, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" __declspec(dllimport) void __cdecl vsprintf(int, int, int);

void __cdecl sub_0048A320(int a1, int a2, int a3, int a4)
{
    vsprintf(a1, a3, (int)(&a4));
}
