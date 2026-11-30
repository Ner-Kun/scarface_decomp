// verify: python portal/verify.py reports/to_submit/pc_005A24A0.cpp --va 0x005A24A0 --bin pc --match 'sub_005A24A0'
// bin: pc
// va: 0x005A24A0
// unit: same source as xb 0x0018EF70 (sub_0018EF70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0016B5D0 (Proto 0x0016B5D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005A24A0 (Proto 0x0018EF70, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074DADC[];

class Class_005A24A0
{
public:
    Class_005A24A0* sub_005A24A0();
    int m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    unsigned short m_Field18; // +0x18
    unsigned short m_Field1A; // +0x1A
    unsigned short m_Field1C; // +0x1C
    unsigned short m_Field1E; // +0x1E
    float m_Field20; // +0x20
    float m_Field24; // +0x24
    bool m_Field28; // +0x28
};

Class_005A24A0* Class_005A24A0::sub_005A24A0()
{
    m_Field04 = 0.0f;
    m_Field08 = 0.0f;
    m_Field00 = (int)DAT_0074DADC;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field14 = 0;
    m_Field18 = 0;
    m_Field1A = 0;
    m_Field1C = 0;
    m_Field1E = 0;
    m_Field20 = 0.0f;
    m_Field24 = 0.0f;
    m_Field28 = false;
    return this;
}
