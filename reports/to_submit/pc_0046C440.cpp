// verify: python portal/verify.py reports/to_submit/pc_0046C440.cpp --va 0x0046C440 --bin pc --match 'sub_0046C440' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046C440
// unit: same source as xb 0x00050BC0 (sub_00050BC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046C440 (0x00050BC0, 83 bytes)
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
    virtual int vfunc_24(int);
};

extern "C" int __cdecl sub_00473FE0(void);

class Class_0046C440
{
public:
    void sub_0046C440(int a1);
    int sub_00473FC0(int);
    char m_pad00[0xA8];
    int m_FieldA8; // +0xA8
};

void Class_0046C440::sub_0046C440(int a1)
{
    int r_eax, r_ebp, r_ebx, r_esi;

    r_eax = m_FieldA8;
    if (r_eax <= 1) goto L_4F;
    r_ebp = a1;
    if (a1 >= 0) {
        if (a1 >= r_eax) goto L_4E;
        r_eax = sub_00473FE0();
        r_ebx = r_eax;
        r_esi = 0;
        if (r_ebx > 0) {
            do {
                r_eax = sub_00473FC0(r_esi);
                r_eax = ((Object*)r_eax)->vfunc_24(*(int*)((int)this + (r_ebp * 4) + 136));
                r_esi += 1;
            } while (r_esi < r_ebx);
        }
    }
L_4E:
L_4F:
    return;
}
