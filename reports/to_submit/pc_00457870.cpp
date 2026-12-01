// verify: python portal/verify.py reports/to_submit/pc_00457870.cpp --va 0x00457870 --bin pc --match 'sub_00457870' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00457870
// unit: same source as xb 0x0003DAD0 (sub_0003DAD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00457870 (0x0003DAD0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_00457870
{
public:
    void sub_00457870();
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
};

void Class_00457870::sub_00457870()
{
    int r_edi, r_esi, t1;

    r_esi = (int)(&m_Field1C);
    r_edi = 5;
    do {
        t1 = *(int*)r_esi;
        if (*(int*)r_esi) {
            ((Object*)t1)->vfunc_01();
            *(int*)r_esi = 0;
        }
        r_esi += 4;
        r_edi -= 1;
    } while (r_edi);
}
