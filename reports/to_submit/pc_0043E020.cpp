// verify: python portal/verify.py reports/to_submit/pc_0043E020.cpp --va 0x0043E020 --bin pc --match 'sub_0043E020'
// bin: pc
// va: 0x0043E020
// unit: byte twin of xb 0x000CBC00 (sub_000CBC00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043E020 (0x000CBC00, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043E020
{
public:
    int sub_0043E020();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
};

int Class_0043E020::sub_0043E020()
{
    return m_FieldAC + 4;
}
