// verify: python portal/verify.py reports/to_submit/pc_005C2230.cpp --va 0x005C2230 --bin pc --match 'sub_005C2230'
// bin: pc
// va: 0x005C2230
// unit: byte twin of xb 0x001C23D0 (sub_001C23D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005C2230 (0x001C23D0, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00752D04[];

class Class_005C2230
{
public:
    Class_005C2230* sub_005C2230(int a1, int a2);
    void sub_005A37F0(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x60];
    int m_Field64; // +0x64
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    unsigned short m_Field74; // +0x74
};

Class_005C2230* Class_005C2230::sub_005C2230(int a1, int a2)
{
    sub_005A37F0(a1, a2);
    m_Field64 = 0;
    m_Field68 = 0;
    m_Field6C = 0;
    m_Field70 = 0;
    m_Field00 = (int)DAT_00752D04;
    m_Field74 = 1000;
    return this;
}
