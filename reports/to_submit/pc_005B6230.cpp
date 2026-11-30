// verify: python portal/verify.py reports/to_submit/pc_005B6230.cpp --va 0x005B6230 --bin pc --match 'sub_005B6230'
// bin: pc
// va: 0x005B6230
// unit: byte twin of xb 0x001B2F90 (sub_001B2F90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005B6230 (0x001B2F90, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09(int);
    bool sub_0055F0C0();
};

extern "C" int DAT_008251A8;
extern "C" int __cdecl sub_0055F0D0(void);

void __stdcall sub_005B6230(int a1)
{
    if (DAT_008251A8) {
        if (!((Object*)DAT_008251A8)->sub_0055F0C0()) goto L_1F;
        ((Object*)sub_0055F0D0())->vfunc_09(a1);
        return;
    }
L_1F:
    ;
}
