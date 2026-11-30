// verify: python portal/verify.py reports/to_submit/pc_004F4CC0.cpp --va 0x004F4CC0 --bin pc --match 'sub_004F4CC0'
// bin: pc
// va: 0x004F4CC0
// unit: byte twin of xb 0x00230710 (sub_00230710): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001EF190 (Proto 0x001EF190), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004F4CC0 (Proto 0x00230710, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004EAB70(int);
};

extern "C" int DAT_00822AF8;

void __cdecl sub_004F4CC0(void)
{
    ((Object*)DAT_00822AF8)->sub_004EAB70(16);
}
