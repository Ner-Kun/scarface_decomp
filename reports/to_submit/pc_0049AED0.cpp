// verify: python portal/verify.py reports/to_submit/pc_0049AED0.cpp --va 0x0049AED0 --bin pc --match 'sub_0049AED0'
// bin: pc
// va: 0x0049AED0
// unit: byte twin of xb 0x00077B00 (sub_00077B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0049AED0 (0x00077B00, 75 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004A51B0(int, int, int, int, int, int, int, int, int, int, int, int, int);
};

void __cdecl sub_0049AED0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14)
{
    ((Object*)a1)->sub_004A51B0(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
}
