// verify: python portal/verify.py reports/to_submit/pc_004ACA60.cpp --va 0x004ACA60 --bin pc --match 'sub_004ACA60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ACA60
// unit: same source as xb 0x00087ED0 (sub_00087ED0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0007DA90 (Proto 0x0007DA90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004ACA60 (Proto 0x00087ED0, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
};

class Class_004ACA60
{
public:
    void sub_004ACA60();
    char m_pad00[0x10];
    int m_Field10; // +0x10
    bool m_Field14; // +0x14
};

void Class_004ACA60::sub_004ACA60()
{
    int r_edi, t1, t3;

    r_edi = 0;
    if (m_Field10 > 0) {
        do {
            t1 = *(int*)((int)this + (r_edi * 4));
            if (*(int*)((int)this + (r_edi * 4))) {
                ((Object*)t1)->vfunc_00(1);
            }
            t3 = m_Field10;
            r_edi += 1;
        } while (r_edi < t3);
    }
    m_Field10 = 0;
    m_Field14 = false;
}
