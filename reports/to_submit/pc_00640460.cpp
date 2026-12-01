// verify: python portal/verify.py reports/to_submit/pc_00640460.cpp --va 0x00640460 --bin pc --match 'sub_00640460' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00640460
// unit: same source as xb 0x00220D50 (sub_00220D50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00640460 (0x00220D50, 61 bytes)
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
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual int vfunc_37(int, int);
};

extern "C" int DAT_0082F48C[];
extern "C" int __cdecl sub_0063FA40(int);

int __cdecl sub_00640460(int a1)
{
    int r_eax, r_ecx;

    r_ecx = a1;
    r_eax = 0;
L_06:
    if (DAT_0082F48C[r_eax] != r_ecx) {
        r_eax += 1;
        if (r_eax < 8) goto L_06;
        return r_eax;
    }
    DAT_0082F48C[r_eax] = 0;
    r_eax = sub_0063FA40(r_eax);
    if (r_eax) {
        r_ecx = r_eax;
        r_eax = ((Object*)r_eax)->vfunc_37(0, 0);
    }
    return r_eax;
}
