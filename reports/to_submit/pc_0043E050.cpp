// verify: python portal/verify.py reports/to_submit/pc_0043E050.cpp --va 0x0043E050 --bin pc --match 'sub_0043E050'
// bin: pc
// va: 0x0043E050
// unit: byte twin of xb 0x000CBC30 (sub_000CBC30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043E050 (0x000CBC30, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043E050
{
public:
    void* sub_0043E050();
    char m_pad00[0xF4];
    int m_FieldF4; // +0xF4
};

void* Class_0043E050::sub_0043E050()
{
    return &m_FieldF4;
}
