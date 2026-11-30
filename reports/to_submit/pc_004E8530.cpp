// verify: python portal/verify.py reports/to_submit/pc_004E8530.cpp --va 0x004E8530 --bin pc --match 'sub_004E8530'
// bin: pc
// va: 0x004E8530
// unit: byte twin of xb 0x00223D70 (sub_00223D70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E8530 (0x00223D70, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E8530
{
public:
    int sub_004E8530(int a1, int a2, int a3, int a4, int a5);
    char m_pad00[0xEC];
    int m_FieldEC; // +0xEC
    char m_padF0[0x4];
    int m_FieldF4; // +0xF4
    int m_FieldF8; // +0xF8
    int m_FieldFC; // +0xFC
    int m_Field100; // +0x100
};

int Class_004E8530::sub_004E8530(int a1, int a2, int a3, int a4, int a5)
{
    m_FieldEC = a1;
    m_FieldF4 = a2;
    m_FieldF8 = a3;
    m_FieldFC = a4;
    m_Field100 = a5;
    return a5;
}
