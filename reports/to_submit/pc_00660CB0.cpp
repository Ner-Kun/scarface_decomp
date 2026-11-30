// verify: python portal/verify.py reports/to_submit/pc_00660CB0.cpp --va 0x00660CB0 --bin pc --match 'sub_00660CB0'
// bin: pc
// va: 0x00660CB0
// unit: byte twin of xb 0x00243190 (sub_00243190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00660CB0 (0x00243190, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00660CB0
{
public:
    int sub_00660CB0(int a1, int a2, int a3);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    char m_pad1C[0x4];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
};

int Class_00660CB0::sub_00660CB0(int a1, int a2, int a3)
{
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field10 = 0;
    m_Field18 = 0;
    m_Field20 = 0;
    m_Field24 = 0;
    m_Field00 = a1;
    m_Field14 = a2;
    m_Field28 = a3;
    return a3;
}
