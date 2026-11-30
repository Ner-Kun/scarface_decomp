// verify: python portal/verify.py reports/to_submit/pc_00499110.cpp --va 0x00499110 --bin pc --match 'sub_00499110'
// bin: pc
// va: 0x00499110
// unit: byte twin of xb 0x00076E10 (sub_00076E10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00499110 (0x00076E10, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00498D20(int, int, int);
};

extern "C" int DAT_0081C6A8;

void __cdecl sub_00499110(int a1)
{
    ((Object*)DAT_0081C6A8)->sub_00498D20(a1, 0, 0);
}
