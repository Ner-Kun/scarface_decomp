// verify: python portal/verify.py reports/to_submit/pc_0049A9F0.cpp --va 0x0049A9F0 --bin pc --match 'sub_0049A9F0'
// bin: pc
// va: 0x0049A9F0
// unit: byte twin of xb 0x00077870 (sub_00077870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0049A9F0 (0x00077870, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081CBF8;

float __cdecl sub_0049A9F0(int a1)
{
    return *(float*)(DAT_0081CBF8 + (a1 * 4) + 3960);
}
