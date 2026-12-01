// verify: python portal/verify.py reports/to_submit/pc_0046D160.cpp --va 0x0046D160 --bin pc --match 'sub_0046D160' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046D160
// unit: same source as xb 0x00051860 (sub_00051860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00049AD0 (Proto 0x00049AD0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0046D160 (Proto 0x00051860, 103 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0046D160
{
public:
    Class_0046D160* sub_0046D160(int a1);
    bool m_Field00; // +0x00
    bool m_Field01; // +0x01
    bool m_Field02; // +0x02
    bool m_Field03; // +0x03
    bool m_Field04; // +0x04
    bool m_Field05; // +0x05
    bool m_Field06; // +0x06
    bool m_Field07; // +0x07
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    bool m_Field14; // +0x14
    char m_pad15[0x3];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

Class_0046D160* Class_0046D160::sub_0046D160(int a1)
{
    m_Field00 = *(bool*)a1;
    m_Field01 = *(bool*)(a1 + 1);
    m_Field02 = *(bool*)(a1 + 2);
    m_Field03 = *(bool*)(a1 + 3);
    m_Field04 = *(bool*)(a1 + 4);
    m_Field05 = *(bool*)(a1 + 5);
    m_Field06 = *(bool*)(a1 + 6);
    m_Field07 = *(bool*)(a1 + 7);
    m_Field08 = *(int*)(a1 + 8);
    m_Field0C = *(int*)(a1 + 12);
    m_Field10 = *(int*)(a1 + 16);
    m_Field14 = *(bool*)(a1 + 20);
    m_Field18 = *(int*)(a1 + 24);
    m_Field1C = *(int*)(a1 + 28);
    m_Field20 = *(int*)(a1 + 32);
    m_Field24 = *(int*)(a1 + 36);
    return this;
}
