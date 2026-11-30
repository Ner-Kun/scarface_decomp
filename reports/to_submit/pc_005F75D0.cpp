// verify: python portal/verify.py reports/to_submit/pc_005F75D0.cpp --va 0x005F75D0 --bin pc --match 'sub_005F75D0'
// bin: pc
// va: 0x005F75D0
// unit: byte twin of xb 0x001DE2A0 (sub_001DE2A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F75D0 (0x001DE2A0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005F75D0
{
public:
    int sub_005F75D0();
    char m_pad00[0x17];
    unsigned char m_Field17; // +0x17
    unsigned char m_Field18; // +0x18
    char m_pad19[0x1];
    unsigned char m_Field1A; // +0x1A
    unsigned char m_Field1B; // +0x1B
    unsigned char m_Field1C; // +0x1C
    unsigned char m_Field1D; // +0x1D
    unsigned char m_Field1E; // +0x1E
};

int Class_005F75D0::sub_005F75D0()
{
    return (m_Field17 >> 1) + m_Field1E + m_Field1D + m_Field1C + m_Field1B + m_Field1A + m_Field18;
}
