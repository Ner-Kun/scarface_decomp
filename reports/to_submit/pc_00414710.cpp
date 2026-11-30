// verify: python portal/verify.py reports/to_submit/pc_00414710.cpp --va 0x00414710 --bin pc --match 'sub_00414710'
// bin: pc
// va: 0x00414710
// unit: byte twin of xb 0x000E0300 (sub_000E0300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00414710 (0x000E0300, 56 bytes)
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
};

extern "C" char DAT_00730C4C[];
extern "C" int DAT_0073CC7C;
extern "C" int DAT_007FD51C;
extern "C" int __cdecl sub_006DCA60(int, int, int, int, int, int, int, int);

void __cdecl sub_00414710(void)
{
    int r_eax, r_ecx;

    r_eax = 0;
    r_ecx = DAT_007FD51C;
    if (!r_ecx) {
        r_eax = DAT_0073CC7C;
        r_eax = sub_006DCA60((int)&DAT_007FD51C, 168, r_eax, r_ecx, 10, (int)DAT_00730C4C, 4, r_ecx);
        r_ecx = DAT_007FD51C;
    }
    ((Object*)r_ecx)->vfunc_16();
}
