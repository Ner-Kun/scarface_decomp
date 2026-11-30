// verify: python portal/verify.py reports/to_submit/pc_005105B0.cpp --va 0x005105B0 --bin pc --match 'sub_005105B0'
// bin: pc
// va: 0x005105B0
// unit: byte twin of xb 0x00107BC0 (sub_00107BC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005105B0 (0x00107BC0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DC430(int, int);

bool __cdecl sub_005105B0(int a1)
{
    sub_006DC430(10, a1);
    return true;
}
