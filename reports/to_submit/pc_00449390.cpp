// verify: python portal/verify.py reports/to_submit/pc_00449390.cpp --va 0x00449390 --bin pc --match 'sub_00449390'
// bin: pc
// va: 0x00449390
// unit: byte twin of xb 0x0002F8C0 (sub_0002F8C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00449390 (0x0002F8C0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00404670();
    int sub_004046A0();
};

int __cdecl sub_00449390(int a1, int a2)
{
    int t1, t2;

    t1 = ((Object*)a2)->sub_004046A0();
    t2 = ((Object*)a2)->sub_00404670();
    *(unsigned short*)a1 = (unsigned short)t1;
    *(int*)(a1 + 4) = t2;
    return a1;
}
