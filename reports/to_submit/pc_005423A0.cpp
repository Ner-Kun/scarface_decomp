// verify: python portal/verify.py reports/to_submit/pc_005423A0.cpp --va 0x005423A0 --bin pc --match 'sub_005423A0'
// bin: pc
// va: 0x005423A0
// unit: byte twin of xb 0x00133D40 (sub_00133D40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005423A0 (0x00133D40, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005758F0(int, int);
    int sub_005759B0(int, int);
};

extern "C" int DAT_00824D18;

void __cdecl sub_005423A0(int a1)
{
    ((Object*)a1)->sub_005758F0(1, DAT_00824D18);
    *(bool*)(((Object*)a1)->sub_005759B0(1, 1) + 128) = true;
}
