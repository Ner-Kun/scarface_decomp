// verify: python portal/verify.py reports/to_submit/pc_005E47D0.cpp --va 0x005E47D0 --bin pc --match 'sub_005E47D0'
// bin: pc
// va: 0x005E47D0
// unit: byte twin of xb 0x001CC730 (sub_001CC730): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005E47D0 (0x001CC730, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007590A4[];
extern "C" char DAT_007590BC[];

class Class_005E47D0
{
public:
    Class_005E47D0* sub_005E47D0(int a1, int a2);
    void sub_005E1B50(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x60];
    int m_Field64; // +0x64
    char m_pad68[0x14];
    int m_Field7C; // +0x7C
    int m_Field80; // +0x80
    int m_Field84; // +0x84
    int m_Field88; // +0x88
};

Class_005E47D0* Class_005E47D0::sub_005E47D0(int a1, int a2)
{
    sub_005E1B50(a1, a2);
    m_Field7C = 0;
    m_Field80 = 0;
    m_Field84 = 0;
    m_Field88 = 0;
    m_Field00 = (int)DAT_007590BC;
    m_Field64 = (int)DAT_007590A4;
    return this;
}
