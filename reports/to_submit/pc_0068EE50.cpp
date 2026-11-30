// verify: python portal/verify.py reports/to_submit/pc_0068EE50.cpp --va 0x0068EE50 --bin pc --match 'sub_0068EE50'
// bin: pc
// va: 0x0068EE50
// unit: byte twin of xb 0x0026E840 (sub_0026E840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0021F8F0 (Proto 0x0021F8F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0068EE50 (Proto 0x0026E840, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_0068EE50
{
public:
    void sub_0068EE50();
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

void Class_0068EE50::sub_0068EE50()
{
    int t1;

    t1 = m_Field10;
    if (m_Field10) {
        ((Object*)t1)->vfunc_01();
        m_Field10 = 0;
    }
}
