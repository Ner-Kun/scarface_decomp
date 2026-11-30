// verify: python portal/verify.py reports/to_submit/pc_006E67D0.cpp --va 0x006E67D0 --bin pc --match 'sub_006E67D0'
// bin: pc
// va: 0x006E67D0
// unit: byte twin of xb 0x002ACB10 (sub_002ACB10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0026F220 (Proto 0x0026F220), which was matched first;
// its addresses and names were swapped for this function's.

// sub_006E67D0 (Proto 0x002ACB10, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field6C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
};

class Class_006E67D0
{
public:
    void sub_006E67D0(int a1);
    char m_pad00[0x20];
    int m_Field20; // +0x20
    char m_pad24[0x48];
    Field6C* m_Field6C; // +0x6C
    int m_Field70; // +0x70
};

void Class_006E67D0::sub_006E67D0(int a1)
{
    Field6C* t1;

    t1 = m_Field6C;
    m_Field20 = a1;
    if (m_Field6C) {
        ((Object*)(int)t1)->vfunc_04(m_Field70);
        m_Field6C->vfunc_01();
        m_Field6C = 0;
        m_Field70 = 0;
    }
}
