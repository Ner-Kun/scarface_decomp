// verify: python portal/verify.py reports/to_submit/pc_004ACAD0.cpp --va 0x004ACAD0 --bin pc --match 'sub_004ACAD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004ACAD0
// unit: same source as xb 0x00087F40 (sub_00087F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0007DB00 (Proto 0x0007DB00), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004ACAD0 (Proto 0x00087F40, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

class Class_004ACAD0
{
public:
    void sub_004ACAD0();
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

void Class_004ACAD0::sub_004ACAD0()
{
    int r_esi, t2;

    r_esi = 0;
    if (m_Field10 > 0) {
        do {
            ((Object*)*(int*)((int)this + (r_esi * 4)))->vfunc_02();
            t2 = m_Field10;
            r_esi += 1;
        } while (r_esi < t2);
    }
}
