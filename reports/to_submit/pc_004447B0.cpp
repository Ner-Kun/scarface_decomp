// verify: python portal/verify.py reports/to_submit/pc_004447B0.cpp --va 0x004447B0 --bin pc --match 'sub_004447B0'
// bin: pc
// va: 0x004447B0
// unit: byte twin of xb 0x0002B9E0 (sub_0002B9E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004447B0 (0x0002B9E0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF020(int);
};

extern "C" int DAT_0080EE94;

void __cdecl sub_004447B0(int a1)
{
    ((Object*)DAT_0080EE94)->sub_004BF020(a1);
}
