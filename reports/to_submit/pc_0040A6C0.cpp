// verify: python portal/verify.py reports/to_submit/pc_0040A6C0.cpp --va 0x0040A6C0 --bin pc --match 'sub_0040A6C0'
// bin: pc
// va: 0x0040A6C0
// unit: byte twin of xb 0x000D8210 (sub_000D8210): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C6700 (Proto 0x000C6700), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0040A6C0 (Proto 0x000D8210, 78 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00409CE0();
};

extern "C" char DAT_0072F998[];
extern "C" unsigned short DAT_007B8F4C;
extern "C" int DAT_007FD2F4;
extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" int __cdecl sub_0047E690(int);

void __cdecl sub_0040A6C0(void)
{
    int t1;

    t1 = sub_0043CE20(4, 10);
    if (t1) {
        DAT_007FD2F4 = ((Object*)t1)->sub_00409CE0();
        DAT_007B8F4C = (unsigned short)sub_0047E690((int)DAT_0072F998);
        return;
    }
    DAT_007FD2F4 = 0;
    DAT_007B8F4C = (unsigned short)sub_0047E690((int)DAT_0072F998);
}
