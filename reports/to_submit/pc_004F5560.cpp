// verify: python portal/verify.py reports/to_submit/pc_004F5560.cpp --va 0x004F5560 --bin pc --match 'sub_004F5560'
// bin: pc
// va: 0x004F5560
// unit: same source as xb 0x00230E80 (sub_00230E80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001EF820 (Proto 0x001EF820), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004F5560 (Proto 0x00230E80, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00822BC4;

int __cdecl sub_004F5560(void)
{
    return *(int*)(*(int*)(DAT_00822BC4 + 4) + 16);
}
