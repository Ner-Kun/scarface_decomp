// verify: python portal/verify.py reports/to_submit/pc_00528CB0.cpp --va 0x00528CB0 --bin pc --match 'sub_00528CB0'
// bin: pc
// va: 0x00528CB0
// unit: byte twin of xb 0x0011D990 (sub_0011D990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001027F0 (Proto 0x001027F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00528CB0 (Proto 0x0011D990, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_004BF590(int);

class Class_00528CB0
{
public:
    Class_00528CB0* sub_00528CB0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    bool m_Field18; // +0x18
};

Class_00528CB0* Class_00528CB0::sub_00528CB0()
{
    sub_004BF590(0);
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field18 = false;
    m_Field14 = 1;
    return this;
}
