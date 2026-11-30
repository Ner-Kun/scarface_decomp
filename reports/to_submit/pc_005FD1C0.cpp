// verify: python portal/verify.py reports/to_submit/pc_005FD1C0.cpp --va 0x005FD1C0 --bin pc --match 'sub_005FD1C0'
// bin: pc
// va: 0x005FD1C0
// unit: byte twin of xb 0x001E3DB0 (sub_001E3DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005FD1C0 (0x001E3DB0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005FD1C0
{
public:
    int sub_005FD1C0(int a1, bool a2);
    char m_pad00[0x98];
    int m_Field98; // +0x98
    char m_pad9C[0x8];
    bool m_FieldA4; // +0xA4
};

int Class_005FD1C0::sub_005FD1C0(int a1, bool a2)
{
    m_Field98 = a1;
    m_FieldA4 = a2;
    return a1;
}
