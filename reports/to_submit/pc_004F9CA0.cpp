// verify: python portal/verify.py reports/to_submit/pc_004F9CA0.cpp --va 0x004F9CA0 --bin pc --match 'sub_004F9CA0'
// bin: pc
// va: 0x004F9CA0
// unit: byte twin of xb 0x000F0F30 (sub_000F0F30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F9CA0 (0x000F0F30, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F9CA0
{
public:
    bool sub_004F9CA0(bool a1);
    char m_pad00[0x557];
    bool m_Field557; // +0x557
    bool m_Field558; // +0x558
};

bool Class_004F9CA0::sub_004F9CA0(bool a1)
{
    m_Field557 = a1;
    m_Field558 = true;
    return a1;
}
