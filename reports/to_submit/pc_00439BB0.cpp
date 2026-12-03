// verify: python portal/verify.py reports/to_submit/pc_00439BB0.cpp --va 0x00439BB0 --bin pc --match 'sub_00439BB0'
// bin: pc
// va: 0x00439BB0
// what: Script command GenerateFormattedNumericString: turns a number from the script into text using the format the script gives.
// unit: same class as its Xbox twin xb 0x00024AC0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_00439BB0 (0x00024AC0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00437A40(int, int, int);
extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_00439BB0(int a1, int a2, int a3)
{
    sub_00437A40(atoi(*(int*)(a3 + 4)), *(int*)(a3 + 8), *(int*)(a3 + 12));
}
