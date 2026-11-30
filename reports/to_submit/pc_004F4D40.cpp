// verify: python portal/verify.py reports/to_submit/pc_004F4D40.cpp --va 0x004F4D40 --bin pc --match 'sub_004F4D40'
// bin: pc
// va: 0x004F4D40
// unit: same source as xb 0x00230790 (sub_00230790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F4D40 (0x00230790, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004EA090(int, int);
};

extern "C" int DAT_00822AF8;

void __cdecl sub_004F4D40(int a1, int a2, int a3)
{
    ((Object*)DAT_00822AF8)->sub_004EA090(*(int*)(a3 + 4), 0);
}
