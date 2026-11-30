// verify: python portal/verify.py reports/to_submit/pc_005E4190.cpp --va 0x005E4190 --bin pc --match 'sub_005E4190'
// bin: pc
// va: 0x005E4190
// unit: same source as xb 0x001CC200 (sub_001CC200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005E4190 (0x001CC200, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00758BA0[];
extern "C" char DAT_00758BBC[];

class Class_005E4190
{
public:
    Class_005E4190* sub_005E4190(int a1, int a2);
    void sub_005E1B50(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x60];
    int m_Field64; // +0x64
    char m_pad68[0x14];
    bool m_Field7C; // +0x7C
    char m_pad7D[0x3];
    float m_Field80; // +0x80
};

Class_005E4190* Class_005E4190::sub_005E4190(int a1, int a2)
{
    sub_005E1B50(a1, a2);
    m_Field00 = (int)DAT_00758BBC;
    m_Field64 = (int)DAT_00758BA0;
    m_Field7C = false;
    m_Field80 = 0.0f;
    return this;
}
