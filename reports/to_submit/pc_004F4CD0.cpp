// verify: python portal/verify.py reports/to_submit/pc_004F4CD0.cpp --va 0x004F4CD0 --bin pc --match 'sub_004F4CD0'
// bin: pc
// va: 0x004F4CD0
// unit: byte twin of xb 0x00230720 (sub_00230720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F4CD0 (0x00230720, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004EAB70(int);
};

extern "C" int DAT_00822AF8;

void __cdecl sub_004F4CD0(void)
{
    ((Object*)DAT_00822AF8)->sub_004EAB70(4);
}
