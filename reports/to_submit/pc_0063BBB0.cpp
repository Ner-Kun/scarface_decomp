// verify: python portal/verify.py reports/to_submit/pc_0063BBB0.cpp --va 0x0063BBB0 --bin pc --match 'sub_0063BBB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0063BBB0
// unit: same source as xb 0x0021C910 (sub_0021C910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0063BBB0 (0x0021C910, 105 bytes)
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
    virtual void vfunc_29(int);
    int sub_004BF5D0(int);
};

extern "C" Object DAT_0082EBCC;
extern "C" int DAT_0082EBD0;

void __cdecl sub_0063BBB0(int a1)
{
    int r_ebx, r_edi, r_esi;

    if (DAT_0082EBCC.sub_004BF5D0(DAT_0082EBD0)) {
        r_edi = *(short*)(DAT_0082EBCC.sub_004BF5D0(DAT_0082EBD0) + 56);
        r_esi = 0;
        if (r_edi > 0) {
            r_ebx = a1;
            do {
                ((Object*)*(int*)(*(int*)(DAT_0082EBCC.sub_004BF5D0(DAT_0082EBD0) + 48) + (((short)((unsigned short)r_esi)) * 4)))->vfunc_29(r_ebx);
                r_esi += 1;
            } while (r_esi < r_edi);
        }
    }
}
