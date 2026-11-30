// verify: python portal/verify.py reports/to_submit/pc_006CCE60.cpp --va 0x006CCE60 --bin pc --match 'sub_006CCE60'
// bin: pc
// va: 0x006CCE60
// unit: byte twin of xb 0x002EA7C0 (sub_002EA7C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B7F90 (Proto 0x002B7F90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006CCE60 (Proto 0x002EA7C0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
};

extern "C" char DAT_007711DC[];

class Class_006CCE60
{
public:
    Class_006CCE60* sub_006CCE60(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_006CCE60* Class_006CCE60::sub_006CCE60(int a1)
{
    m_Field04 = 0;
    m_Field00 = (int)DAT_007711DC;
    m_Field08 = a1;
    ((Object*)a1)->vfunc_00();
    return this;
}
