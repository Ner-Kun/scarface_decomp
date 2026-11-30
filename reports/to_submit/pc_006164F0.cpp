// verify: python portal/verify.py reports/to_submit/pc_006164F0.cpp --va 0x006164F0 --bin pc --match 'sub_006164F0'
// bin: pc
// va: 0x006164F0
// unit: byte twin of xb 0x001FBEA0 (sub_001FBEA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001C09B0 (Proto 0x001C09B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006164F0 (Proto 0x001FBEA0, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075F0D4[];

class Class_006164F0
{
public:
    Class_006164F0* sub_006164F0(int a1, int a2);
    void sub_00444D00(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x1C];
    unsigned short m_Field20; // +0x20
    bool m_Field22; // +0x22
    char m_pad23[0x1];
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
};

Class_006164F0* Class_006164F0::sub_006164F0(int a1, int a2)
{
    sub_00444D00(a1, a2);
    m_Field22 = false;
    m_Field24 = 0;
    m_Field28 = 0;
    m_Field2C = 0;
    m_Field20 = 65535;
    m_Field00 = (int)DAT_0075F0D4;
    return this;
}
