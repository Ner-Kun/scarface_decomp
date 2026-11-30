// verify: python portal/verify.py reports/to_submit/pc_004FA3F0.cpp --va 0x004FA3F0 --bin pc --match 'sub_004FA3F0'
// bin: pc
// va: 0x004FA3F0
// unit: byte twin of xb 0x000F1690 (sub_000F1690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA3F0 (0x000F1690, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004FA3F0
{
public:
    bool sub_004FA3F0(bool a1);
    char m_pad00[0x511];
    bool m_Field511; // +0x511
};

bool Class_004FA3F0::sub_004FA3F0(bool a1)
{
    m_Field511 = a1;
    return a1;
}
