// verify: python portal/verify.py reports/to_submit/pc_005C4A30.cpp --va 0x005C4A30 --bin pc --match 'vfunc_00@GenericMenu@@|vfunc_00@GenericMenu@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C4A30
// unit: same source as xb 0x001973F0 (GenericMenu::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// GenericMenu::vfunc_00 (0x001973F0, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
};

class GenericMenu
{
public:
    virtual void vfunc_00(int a1);
};

void GenericMenu::vfunc_00(int a1)
{
    int r_ebx, r_edi, r_esi, t1;

    r_edi = (int)this;
    r_esi = *(int*)(r_edi + 4);
    r_ebx = *(int*)(r_edi + 8);
    if (r_esi != r_ebx) {
        do {
            t1 = *(int*)r_esi;
            if (*(int*)r_esi) {
                ((Object*)t1)->vfunc_04(a1);
            }
            r_esi += 4;
        } while (r_esi != r_ebx);
    }
    if (*(bool*)(r_edi + 32)) {
        r_edi = *(int*)(r_edi + 24);
        if (!r_edi) goto L_3C;
        ((Object*)r_edi)->vfunc_00(a1);
    }
L_3C:
    ;
}
