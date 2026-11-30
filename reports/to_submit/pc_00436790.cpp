// verify: python portal/verify.py reports/to_submit/pc_00436790.cpp --va 0x00436790 --bin pc --match 'sub_00436790'
// bin: pc
// va: 0x00436790
// unit: same source as xb 0x000EA530 (sub_000EA530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00436790 (0x000EA530, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

bool __cdecl sub_00436790(void)
{
    return *(bool*)(DAT_0080AC04 + 375);
}
