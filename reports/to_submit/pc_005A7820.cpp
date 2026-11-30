// verify: python portal/verify.py reports/to_submit/pc_005A7820.cpp --va 0x005A7820 --bin pc --match 'sub_005A7820'
// bin: pc
// va: 0x005A7820
// unit: byte twin of xb 0x001A3880 (sub_001A3880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A7820 (0x001A3880, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005A7820
{
public:
    int sub_005A7820(int a1, int a2, int a3, int a4);
    char m_pad00[0xC8];
    int m_FieldC8; // +0xC8
    char m_padCC[0x20];
    int m_FieldEC; // +0xEC
    int m_FieldF0; // +0xF0
    int m_FieldF4; // +0xF4
    int m_FieldF8; // +0xF8
};

int Class_005A7820::sub_005A7820(int a1, int a2, int a3, int a4)
{
    m_FieldEC = a1;
    m_FieldF0 = a2;
    m_FieldF4 = a3;
    m_FieldF8 = a4;
    m_FieldC8 = 0;
    return a3;
}
