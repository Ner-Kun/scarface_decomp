// verify: python portal/verify.py reports/to_submit/pc_0040A450.cpp --va 0x0040A450 --bin pc --match 'sub_0040A450'
// bin: pc
// va: 0x0040A450
// unit: byte twin of xb 0x000D7FB0 (sub_000D7FB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040A450 (0x000D7FB0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
};

extern "C" int DAT_007B8F08;
extern "C" int DAT_007FD2EC;
extern "C" int DAT_0080AC04;
extern "C" int __cdecl sub_004E7C90(void);

int __cdecl sub_0040A450(int a1)
{
    int r_eax;

    r_eax = a1;
    if (DAT_007B8F08 != a1) {
        DAT_007B8F08 = a1;
        r_eax = sub_004E7C90();
        ((Object*)r_eax)->vfunc_04((int)(&a1));
        r_eax = *(int*)(DAT_0080AC04 + 44);
        DAT_007FD2EC = r_eax;
    }
    return r_eax;
}
