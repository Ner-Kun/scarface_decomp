// verify: python portal/verify.py reports/to_submit/pc_005708F0.cpp --va 0x005708F0 --bin pc --match 'sub_005708F0'
// bin: pc
// va: 0x005708F0
// unit: byte twin of xb 0x001623E0 (sub_001623E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005708F0 (0x001623E0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005708F0
{
public:
    int sub_005708F0(int a1);
    char m_pad00[0xB8];
    unsigned char m_FieldB8; // +0xB8
    unsigned char m_FieldB9; // +0xB9
};

int Class_005708F0::sub_005708F0(int a1)
{
    m_FieldB8 = (unsigned char)a1;
    if (a1) {
        m_FieldB9 |= 1;
    }
    return a1;
}
