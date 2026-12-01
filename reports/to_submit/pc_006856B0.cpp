// verify: python portal/verify.py reports/to_submit/pc_006856B0.cpp --va 0x006856B0 --bin pc --match 'sub_006856B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006856B0
// unit: same source as xb 0x0025C7E0 (sub_0025C7E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00219610 (Proto 0x00219610), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006856B0 (Proto 0x0025C7E0, 81 bytes)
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
    void sub_00689170(int, int);
    void sub_00689200(int);
};

class Class_006856B0
{
public:
    int sub_006856B0();
};

int Class_006856B0::sub_006856B0()
{
    int r_ebx, r_edi, r_esi, t2, t5;

    r_ebx = (int)this;
    ((Object*)*(int*)(r_ebx + 8))->sub_00689200(*(int*)(r_ebx + 12));
    r_esi = 0;
    if (*(int*)(r_ebx + 12) > 0) {
        do {
            t2 = *(int*)r_ebx;
            if (r_esi < *(int*)(*(int*)r_ebx + 12)) {
                r_edi = *(int*)(*(int*)(t2 + 20) + (r_esi * 4));
            } else {
                r_edi = 0;
            }
            ((Object*)r_edi)->vfunc_08();
            ((Object*)*(int*)(r_ebx + 8))->sub_00689170(r_esi, r_edi);
            t5 = *(int*)(r_ebx + 12);
            r_esi += 1;
        } while (r_esi < t5);
    }
    return *(int*)(r_ebx + 8);
}
