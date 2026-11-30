// verify: python portal/verify.py reports/to_submit/pc_0041C120.cpp --va 0x0041C120 --bin pc --match 'sub_0041C120'
// bin: pc
// va: 0x0041C120
// unit: byte twin of xb 0x000E7910 (sub_000E7910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041C120 (0x000E7910, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041C120
{
public:
    bool sub_0041C120(bool a1);
    char m_pad00[0x1A];
    bool m_Field1A; // +0x1A
};

bool Class_0041C120::sub_0041C120(bool a1)
{
    m_Field1A = a1;
    return true;
}
