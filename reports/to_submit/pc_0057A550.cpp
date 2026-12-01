// verify: python portal/verify.py reports/to_submit/pc_0057A550.cpp --va 0x0057A550 --bin pc --match 'sub_0057A550' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0057A550
// unit: same source as xb 0x0016BD00 (sub_0016BD00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0057A550 (0x0016BD00, 119 bytes)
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
    void sub_0053AF60();
    void sub_00572560();
};

extern "C" int __cdecl sub_00443A00(int);
extern "C" int __stdcall sub_00537C90(int, int);

class Class_0057A550
{
public:
    void sub_0057A550();
};

void Class_0057A550::sub_0057A550()
{
    int r_ebx, r_edi, r_esi, t3;
    unsigned short t4;

    r_esi = (int)this;
    r_ebx = sub_00443A00(*(int*)(r_esi + 220));
    if (!r_ebx) goto L_74;
    t3 = sub_00443A00(*(int*)(r_esi + 232));
    if (t3) {
        t4 = *(unsigned short*)(t3 + 1240);
        if (*(unsigned short*)(t3 + 1240) != 65535) {
            ((Object*)sub_00537C90((unsigned short)t4, (int)this))->sub_0053AF60();
            goto L_53;
        }
        ((Object*)r_esi)->sub_00572560();
    }
L_53:
    r_edi = *(short*)(r_ebx + 56);
    r_esi = 0;
    if (r_edi > 0) {
        do {
            ((Object*)*(int*)(*(int*)(r_ebx + 48) + (((short)((unsigned short)r_esi)) * 4)))->vfunc_29();
            r_esi += 1;
        } while (r_esi < r_edi);
    }
L_74:
    ;
}
