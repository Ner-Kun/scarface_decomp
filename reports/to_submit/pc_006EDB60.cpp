// verify: python portal/verify.py reports/to_submit/pc_006EDB60.cpp --va 0x006EDB60 --bin pc --match 'sub_006EDB60'
// bin: pc
// va: 0x006EDB60
// unit: byte twin of xb 0x002D0100 (sub_002D0100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00293980 (Proto 0x00293980), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006EDB60 (Proto 0x002D0100, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_0073C2A8[];
extern "C" char DAT_00772678[];

class Class_006EDB60
{
public:
    void sub_006EDB60();
    int m_Field00; // +0x00
    char m_pad04[0x1C];
    int m_Field20; // +0x20
};

void Class_006EDB60::sub_006EDB60()
{
    int t1;

    t1 = m_Field20;
    m_Field00 = (int)DAT_00772678;
    ((Object*)t1)->vfunc_01();
    m_Field00 = (int)DAT_0073C2A8;
}
