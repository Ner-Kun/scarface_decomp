// verify: python portal/verify.py reports/to_submit/pc_006C77C0.cpp --va 0x006C77C0 --bin pc --match 'sub_006C77C0'
// bin: pc
// va: 0x006C77C0
// unit: byte twin of xb 0x002EA440 (sub_002EA440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B7200 (Proto 0x002B7200), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C77C0 (Proto 0x002EA440, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_006C77C0
{
public:
    void sub_006C77C0();
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
};

void Class_006C77C0::sub_006C77C0()
{
    int t1;

    t1 = m_Field1C;
    if (m_Field1C) {
        ((Object*)t1)->vfunc_01();
        m_Field1C = 0;
    }
}
