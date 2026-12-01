// verify: python portal/verify.py reports/to_submit/pc_00615800.cpp --va 0x00615800 --bin pc --match 'sub_00615800' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00615800
// unit: same source as xb 0x001FB1A0 (sub_001FB1A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001BFCC0 (Proto 0x001BFCC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00615800 (Proto 0x001FB1A0, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075EE7C[];
extern "C" int DAT_0082CE0C;

class Class_00615800
{
public:
    Class_00615800* sub_00615800(int a1, int a2);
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

Class_00615800* Class_00615800::sub_00615800(int a1, int a2)
{
    sub_00444D00(a1, a2);
    m_Field22 = false;
    m_Field24 = 0;
    m_Field28 = 0;
    m_Field2C = 0;
    m_Field30 = 0;
    m_Field20 = 65535;
    m_Field00 = (int)DAT_0075EE7C;
    DAT_0082CE0C += 1;
    return this;
}
