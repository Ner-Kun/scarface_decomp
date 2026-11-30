// verify: python portal/verify.py reports/to_submit/pc_004F4AC0.cpp --va 0x004F4AC0 --bin pc --match 'sub_004F4AC0'
// bin: pc
// va: 0x004F4AC0
// unit: same source as xb 0x00230510 (sub_00230510): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001CE60 (0x0001CE60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F4AC0 (0x00230510, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004E8810(int, int);
};

extern "C" int DAT_00822AF8;

void __cdecl sub_004F4AC0(int a1, int a2)
{
    ((Object*)DAT_00822AF8)->sub_004E8810(a1, a2);
}
