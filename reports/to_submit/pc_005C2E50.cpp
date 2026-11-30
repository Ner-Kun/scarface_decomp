// verify: python portal/verify.py reports/to_submit/pc_005C2E50.cpp --va 0x005C2E50 --bin pc --match 'sub_005C2E50'
// bin: pc
// va: 0x005C2E50
// unit: byte twin of xb 0x001928B0 (sub_001928B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005C2E50 (0x001928B0, 85 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007532BC[];

class Class_005C2E50
{
public:
    Class_005C2E50* sub_005C2E50(int a1, int a2);
    void sub_005A37F0(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x60];
    int m_Field64; // +0x64
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    int m_Field74; // +0x74
    int m_Field78; // +0x78
    int m_Field7C; // +0x7C
    int m_Field80; // +0x80
    int m_Field84; // +0x84
    int m_Field88; // +0x88
    int m_Field8C; // +0x8C
    int m_Field90; // +0x90
};

Class_005C2E50* Class_005C2E50::sub_005C2E50(int a1, int a2)
{
    sub_005A37F0(a1, a2);
    m_Field64 = 0;
    m_Field68 = 0;
    m_Field6C = 0;
    m_Field70 = 0;
    m_Field74 = 0;
    m_Field78 = 0;
    m_Field7C = 0;
    m_Field80 = 0;
    m_Field84 = 0;
    m_Field88 = 0;
    m_Field8C = 0;
    m_Field90 = 0;
    m_Field00 = (int)DAT_007532BC;
    return this;
}
