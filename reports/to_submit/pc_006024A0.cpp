// verify: python portal/verify.py reports/to_submit/pc_006024A0.cpp --va 0x006024A0 --bin pc --match 'sub_006024A0'
// bin: pc
// va: 0x006024A0
// unit: byte twin of xb 0x0014FF20 (sub_0014FF20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006024A0 (0x0014FF20, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006024A0
{
public:
    int sub_006024A0();
    char m_pad00[0xB0];
    int m_FieldB0; // +0xB0
};

int Class_006024A0::sub_006024A0()
{
    return m_FieldB0;
}
