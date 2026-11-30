// verify: python portal/verify.py reports/to_submit/pc_0046FBA0.cpp --va 0x0046FBA0 --bin pc --match 'sub_0046FBA0'
// bin: pc
// va: 0x0046FBA0
// unit: byte twin of xb 0x00054690 (sub_00054690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046FBA0 (0x00054690, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0046F4B0();
};

extern "C" int __stdcall sub_00473FC0(int);

void __cdecl sub_0046FBA0(void)
{
    ((Object*)*(int*)*(int*)(sub_00473FC0(0) + 68))->sub_0046F4B0();
}
