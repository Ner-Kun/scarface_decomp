// verify: python portal/verify.py reports/to_submit/pc_00518600.cpp --va 0x00518600 --bin pc --match 'sub_00518600'
// bin: pc
// va: 0x00518600
// unit: byte twin of xb 0x0010F370 (sub_0010F370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00518600 (0x0010F370, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043CE70(int);

bool __cdecl sub_00518600(int a1)
{
    sub_0043CE70(a1);
    return true;
}
