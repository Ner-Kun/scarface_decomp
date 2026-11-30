// verify: python portal/verify.py reports/to_submit/pc_00443C00.cpp --va 0x00443C00 --bin pc --match 'sub_00443C00'
// bin: pc
// va: 0x00443C00
// unit: byte twin of xb 0x0002AE20 (sub_0002AE20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00443C00 (0x0002AE20, 74 bytes)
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
    virtual int vfunc_16();
    virtual void vfunc_17();
    virtual int vfunc_18(int);
};

extern "C" int DAT_0080EE98;

int __stdcall sub_00443C00(int a1, int a2, int a3)
{
    int r_esi;

    r_esi = ((Object*)DAT_0080EE98)->vfunc_16();
    if (r_esi) {
        *(int*)(r_esi + 4) = a2;
        *(int*)(r_esi + 8) = a3;
        *(unsigned char*)(r_esi + 2) = 8;
        *(int*)(r_esi + 12) = 0;
        *(bool*)(r_esi + 3) = false;
        *(unsigned short*)r_esi = 65535;
        *(unsigned short*)a1 = (unsigned short)((Object*)DAT_0080EE98)->vfunc_18(r_esi);
    }
    return r_esi;
}
