// verify: python portal/verify.py reports/to_submit/pc_004F4A60.cpp --va 0x004F4A60 --bin pc --match 'sub_004F4A60'
// bin: pc
// va: 0x004F4A60
// unit: same source as xb 0x002304B0 (sub_002304B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0002B9E0 (0x0002B9E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F4A60 (0x002304B0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004E8800(int);
};

extern "C" int DAT_00822AF8;

void __cdecl sub_004F4A60(int a1)
{
    ((Object*)DAT_00822AF8)->sub_004E8800(a1);
}
