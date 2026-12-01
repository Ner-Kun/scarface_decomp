// verify: python portal/verify.py reports/to_submit/pc_00467950.cpp --va 0x00467950 --bin pc --match 'sub_00467950' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00467950
// unit: same source as xb 0x0004C720 (sub_0004C720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00467950 (0x0004C720, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_00467950
{
public:
    void sub_00467950(int a1, bool a2);
    char m_pad00[0x28];
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
};

void Class_00467950::sub_00467950(int a1, bool a2)
{
    int t2, t5;

    if (a2) {
        if (a1) {
            ((Object*)a1)->vfunc_00();
        }
        t2 = m_Field2C;
        if (m_Field2C) {
            ((Object*)t2)->vfunc_01();
        }
        m_Field2C = a1;
        return;
    }
    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t5 = m_Field28;
    if (m_Field28) {
        ((Object*)t5)->vfunc_01();
    }
    m_Field28 = a1;
}
