// verify: python portal/verify.py reports/to_submit/pc_004A4530.cpp --va 0x004A4530 --bin pc --match 'sub_004A4530'
// bin: pc
// va: 0x004A4530
// unit: byte twin of xb 0x00080320 (sub_00080320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A4530 (0x00080320, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004A3F20(int, int, int, int);
};

extern "C" int DAT_0081CD60;

void __cdecl sub_004A4530(int a1, int a2, int a3, int a4)
{
    if (DAT_0081CD60) {
        ((Object*)DAT_0081CD60)->sub_004A3F20(a1, a2, a3, a4);
    }
}
