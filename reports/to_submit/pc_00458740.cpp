// verify: python portal/verify.py reports/to_submit/pc_00458740.cpp --va 0x00458740 --bin pc --match 'sub_00458740'
// bin: pc
// va: 0x00458740
// unit: byte twin of xb 0x0003EAC0 (sub_0003EAC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00458740 (0x0003EAC0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0067E820(int);
};

extern "C" unsigned char DAT_007BF9F6;
extern "C" int DAT_0081087C;

void __cdecl sub_00458740(int a1)
{
    ((Object*)DAT_0081087C)->sub_0067E820(a1);
    DAT_007BF9F6 = (unsigned char)a1;
}
