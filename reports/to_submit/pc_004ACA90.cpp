// verify: python portal/verify.py reports/to_submit/pc_004ACA90.cpp --va 0x004ACA90 --bin pc --match 'sub_004ACA90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ACA90
// unit: same source as xb 0x00087F00 (sub_00087F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0007DAC0 (Proto 0x0007DAC0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004ACA90 (Proto 0x00087F00, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual bool vfunc_03();
};

class Class_004ACA90
{
public:
    void sub_004ACA90();
    char m_pad00[0x10];
    int m_Field10; // +0x10
    bool m_Field14; // +0x14
};

void Class_004ACA90::sub_004ACA90()
{
    int r_edi, t4;

    r_edi = 0;
    m_Field14 = false;
    if (m_Field10 > 0) {
        do {
            if (((Object*)*(int*)((int)this + (r_edi * 4)))->vfunc_03()) {
                m_Field14 = true;
            }
            ((Object*)*(int*)((int)this + (r_edi * 4)))->vfunc_01();
            t4 = m_Field10;
            r_edi += 1;
        } while (r_edi < t4);
    }
}
