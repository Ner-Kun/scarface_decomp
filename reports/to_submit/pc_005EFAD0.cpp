// verify: python portal/verify.py reports/to_submit/pc_005EFAD0.cpp --va 0x005EFAD0 --bin pc --match 'sub_005EFAD0'
// bin: pc
// va: 0x005EFAD0
// unit: byte twin of xb 0x001D6C20 (sub_001D6C20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019EC00 (Proto 0x0019EC00), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005EFAD0 (Proto 0x001D6C20, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073B1A8[];
extern "C" char DAT_0075AE3C[];

class Class_005EFAD0
{
public:
    Class_005EFAD0* sub_005EFAD0(int a1, int a2);
    void sub_00444D00(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x1C];
    unsigned short m_Field20; // +0x20
    bool m_Field22; // +0x22
    char m_pad23[0x1];
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
};

Class_005EFAD0* Class_005EFAD0::sub_005EFAD0(int a1, int a2)
{
    sub_00444D00(a1, a2);
    m_Field22 = false;
    m_Field24 = 0;
    m_Field28 = 0;
    m_Field30 = 0;
    m_Field20 = 65535;
    m_Field00 = (int)DAT_0075AE3C;
    m_Field2C = (int)DAT_0073B1A8;
    return this;
}
