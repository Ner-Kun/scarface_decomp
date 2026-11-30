// verify: python portal/verify.py reports/to_submit/pc_00464D00.cpp --va 0x00464D00 --bin pc --match 'sub_00464D00'
// bin: pc
// va: 0x00464D00
// unit: byte twin of xb 0x0004A310 (sub_0004A310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00464D00 (0x0004A310, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" int DAT_008111DC;

void __cdecl sub_00464D00(int a1)
{
    int t2;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = DAT_008111DC;
    if (DAT_008111DC) {
        ((Object*)t2)->vfunc_01();
    }
    DAT_008111DC = a1;
}
