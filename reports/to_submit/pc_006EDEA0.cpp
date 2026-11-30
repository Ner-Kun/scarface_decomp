// verify: python portal/verify.py reports/to_submit/pc_006EDEA0.cpp --va 0x006EDEA0 --bin pc --match 'sub_006EDEA0'
// bin: pc
// va: 0x006EDEA0
// unit: byte twin of xb 0x002D0420 (sub_002D0420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00293E80 (Proto 0x00293E80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006EDEA0 (Proto 0x002D0420, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
};

extern "C" char DAT_00772678[];
extern "C" char sub_00652590[];
extern "C" char sub_006EDAA0[];
extern "C" char sub_006EDAC0[];
extern "C" char sub_006EDAF0[];
extern "C" char sub_006EDB10[];
extern "C" char sub_006EDB40[];

class Class_006EDEA0
{
public:
    Class_006EDEA0* sub_006EDEA0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    bool m_Field1C; // +0x1C
    char m_pad1D[0x3];
    int m_Field20; // +0x20
};

Class_006EDEA0* Class_006EDEA0::sub_006EDEA0(int a1)
{
    m_Field04 = (int)sub_00652590;
    m_Field08 = (int)sub_006EDAA0;
    m_Field0C = (int)sub_006EDAC0;
    m_Field10 = (int)sub_006EDAF0;
    m_Field14 = (int)sub_006EDB10;
    m_Field18 = (int)sub_006EDB40;
    m_Field1C = false;
    m_Field00 = (int)DAT_00772678;
    m_Field20 = a1;
    ((Object*)a1)->vfunc_00();
    return this;
}
