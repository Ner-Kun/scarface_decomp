// verify: python portal/verify.py reports/to_submit/pc_00461BC0.cpp --va 0x00461BC0 --bin pc --match 'sub_00461BC0'
// bin: pc
// va: 0x00461BC0
// unit: byte twin of xb 0x00047F20 (sub_00047F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00461BC0 (0x00047F20, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004675C0(int);
    void sub_0046A230(int);
};

extern "C" int DAT_008111D0;

void __cdecl sub_00461BC0(int a1)
{
    ((Object*)*(int*)(DAT_008111D0 + 28))->sub_0046A230(a1);
    ((Object*)DAT_008111D0)->sub_004675C0(a1);
}
