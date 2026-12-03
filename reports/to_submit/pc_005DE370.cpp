// verify: python portal/verify.py reports/to_submit/pc_005DE370.cpp --va 0x005DE370 --bin pc --match 'sub_005DE370'
// bin: pc
// va: 0x005DE370
// what: Reads one named setting of the object as text and returns it as a number.
// unit: same class as its Xbox twin xb 0x001C7240; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_005DE370 (0x001C7240, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00444130(int, int);
};

extern "C" int DAT_0082A444;
extern "C" __declspec(dllimport) int __cdecl atoi(int);

int __stdcall sub_005DE370(int a1)
{
    return atoi(((Object*)a1)->sub_00444130(DAT_0082A444, 0));
}
