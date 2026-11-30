// verify: python portal/verify.py reports/to_submit/pc_00615C70.cpp --va 0x00615C70 --bin pc --match 'sub_00615C70'
// bin: pc
// va: 0x00615C70
// unit: byte twin of xb 0x001FB6A0 (sub_001FB6A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001C01B0 (Proto 0x001C01B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00615C70 (Proto 0x001FB6A0, 118 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075EFE4[];

class Class_00615C70
{
public:
    Class_00615C70* sub_00615C70(int a1, int a2);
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
    char m_pad34[0x4];
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    int m_Field4C; // +0x4C
    char m_pad50[0x4];
    int m_Field54; // +0x54
    int m_Field58; // +0x58
    int m_Field5C; // +0x5C
    int m_Field60; // +0x60
    int m_Field64; // +0x64
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    int m_Field74; // +0x74
    int m_Field78; // +0x78
    int m_Field7C; // +0x7C
    int m_Field80; // +0x80
    int m_Field84; // +0x84
};

Class_00615C70* Class_00615C70::sub_00615C70(int a1, int a2)
{
    sub_00444D00(a1, a2);
    m_Field22 = false;
    m_Field24 = 0;
    m_Field28 = 0;
    m_Field2C = 0;
    m_Field30 = 0;
    m_Field38 = 0;
    m_Field3C = 0;
    m_Field40 = 0;
    m_Field44 = 0;
    m_Field48 = 0;
    m_Field4C = 0;
    m_Field54 = 0;
    m_Field58 = 0;
    m_Field5C = 0;
    m_Field60 = 0;
    m_Field64 = 0;
    m_Field68 = 0;
    m_Field6C = 0;
    m_Field70 = 0;
    m_Field74 = 0;
    m_Field78 = 0;
    m_Field7C = 0;
    m_Field80 = 0;
    m_Field84 = 0;
    m_Field20 = 65535;
    m_Field00 = (int)DAT_0075EFE4;
    return this;
}
