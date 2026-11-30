// verify: python portal/verify.py reports/to_submit/pc_0041C0E0.cpp --va 0x0041C0E0 --bin pc --match 'sub_0041C0E0'
// bin: pc
// va: 0x0041C0E0
// unit: byte twin of xb 0x00184EE0 (sub_00184EE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041C0E0 (0x00184EE0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041C0E0
{
public:
    bool sub_0041C0E0(bool a1);
    char m_pad00[0x18];
    bool m_Field18; // +0x18
};

bool Class_0041C0E0::sub_0041C0E0(bool a1)
{
    m_Field18 = a1;
    return true;
}
