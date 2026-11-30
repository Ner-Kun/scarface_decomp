// verify: python portal/verify.py reports/to_submit/pc_004F9BA0.cpp --va 0x004F9BA0 --bin pc --match 'sub_004F9BA0'
// bin: pc
// va: 0x004F9BA0
// unit: byte twin of xb 0x000F0E10 (sub_000F0E10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F9BA0 (0x000F0E10, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F9BA0
{
public:
    bool sub_004F9BA0();
    char m_pad00[0x56F];
    bool m_Field56F; // +0x56F
    bool m_Field570; // +0x570
};

bool Class_004F9BA0::sub_004F9BA0()
{
    m_Field56F = true;
    m_Field570 = true;
    return true;
}
