// verify: python portal/verify.py reports/to_submit/pc_004FA310.cpp --va 0x004FA310 --bin pc --match 'sub_004FA310'
// bin: pc
// va: 0x004FA310
// unit: byte twin of xb 0x000F15B0 (sub_000F15B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA310 (0x000F15B0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004FA310
{
public:
    bool sub_004FA310(bool a1);
    char m_pad00[0x510];
    bool m_Field510; // +0x510
};

bool Class_004FA310::sub_004FA310(bool a1)
{
    m_Field510 = a1;
    return a1;
}
