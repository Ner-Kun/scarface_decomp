// verify: python portal/verify.py reports/to_submit/pc_0049AC20.cpp --va 0x0049AC20 --bin pc --match 'sub_0049AC20'
// bin: pc
// va: 0x0049AC20
// unit: byte twin of xb 0x00077890 (sub_00077890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0049AC20 (0x00077890, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006F04B0(int);

int __cdecl sub_0049AC20(int a1, int a2)
{
    return sub_006F04B0(a2);
}
