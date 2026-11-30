// verify: python portal/verify.py reports/to_submit/pc_004F5A90.cpp --va 0x004F5A90 --bin pc --match 'sub_004F5A90'
// bin: pc
// va: 0x004F5A90
// unit: same source as xb 0x00231150 (sub_00231150): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F5A90 (0x00231150, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008234F4;

bool __cdecl sub_004F5A90(void)
{
    return *(bool*)(DAT_008234F4 + 144);
}
