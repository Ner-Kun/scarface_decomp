// verify: python portal/verify.py reports/to_submit/pc_00631130.cpp --va 0x00631130 --bin pc --match 'sub_00631130'
// bin: pc
// va: 0x00631130
// unit: byte twin of xb 0x00212670 (sub_00212670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001D74A0 (Proto 0x001D74A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00631130 (Proto 0x00212670, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007636BC[];

class Class_00631130
{
public:
    Class_00631130* sub_00631130(int a1, int a2);
    void sub_00444D00(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x1C];
    bool m_Field20; // +0x20
    bool m_Field21; // +0x21
    char m_pad22[0x2];
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
};

Class_00631130* Class_00631130::sub_00631130(int a1, int a2)
{
    sub_00444D00(a1, a2);
    m_Field21 = false;
    m_Field24 = 0;
    m_Field28 = 0;
    m_Field2C = 0;
    m_Field00 = (int)DAT_007636BC;
    m_Field20 = true;
    return this;
}
