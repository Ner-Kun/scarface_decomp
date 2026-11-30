// verify: python portal/verify.py reports/to_submit/pc_004F9D20.cpp --va 0x004F9D20 --bin pc --match 'sub_004F9D20'
// bin: pc
// va: 0x004F9D20
// unit: byte twin of xb 0x000F0FC0 (sub_000F0FC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F9D20 (0x000F0FC0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F9D20
{
public:
    bool sub_004F9D20();
    char m_pad00[0x2EC];
    bool m_Field2EC; // +0x2EC
};

bool Class_004F9D20::sub_004F9D20()
{
    return m_Field2EC;
}
