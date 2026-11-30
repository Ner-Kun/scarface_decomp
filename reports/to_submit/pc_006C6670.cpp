// verify: python portal/verify.py reports/to_submit/pc_006C6670.cpp --va 0x006C6670 --bin pc --match 'sub_006C6670'
// bin: pc
// va: 0x006C6670
// unit: byte twin of xb 0x002E9890 (sub_002E9890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B7910 (Proto 0x002B7910), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C6670 (Proto 0x002E9890, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00660900();
    void sub_00660940();
};

class Class_006C6670
{
public:
    void sub_006C6670(int a1);
    char m_pad00[0x1C];
    float m_Field1C; // +0x1C
    float m_Field20; // +0x20
    float m_Field24; // +0x24
    char m_pad28[0x4];
    float m_Field2C; // +0x2C
    float m_Field30; // +0x30
    float m_Field34; // +0x34
};

void Class_006C6670::sub_006C6670(int a1)
{
    ((Object*)a1)->sub_00660940();
    ((Object*)a1)->sub_00660900();
    *(float*)(a1 + 48) = m_Field1C - m_Field2C;
    *(float*)(a1 + 52) = m_Field20 - m_Field30;
    *(float*)(a1 + 56) = m_Field24 - m_Field34;
}
