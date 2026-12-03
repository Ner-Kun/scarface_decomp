// verify: python portal/verify.py reports/to_submit/pc_005DE3D0.cpp --va 0x005DE3D0 --bin pc --match 'sub_005DE3D0'
// bin: pc
// va: 0x005DE3D0
// what: Reads another named setting of the object as text and returns it as a number.
// unit: same class as its Xbox twin xb 0x001C72A0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// Same machine code as sub_001C7240 (0x001C7240), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005DE3D0 (0x001C72A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00444130(int, int);
};

extern "C" int DAT_0082A44C;
extern "C" __declspec(dllimport) int __cdecl atoi(int);

int __stdcall sub_005DE3D0(int a1)
{
    return atoi(((Object*)a1)->sub_00444130(DAT_0082A44C, 0));
}
