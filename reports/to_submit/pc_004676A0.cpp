// verify: python portal/verify.py reports/to_submit/pc_004676A0.cpp --va 0x004676A0 --bin pc --match 'sub_004676A0'
// bin: pc
// va: 0x004676A0
// unit: byte twin of xb 0x0004C3C0 (sub_0004C3C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004676A0 (0x0004C3C0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004676A0
{
public:
    bool sub_004676A0(bool a1);
    char m_pad00[0x1A];
    bool m_Field1A; // +0x1A
};

bool Class_004676A0::sub_004676A0(bool a1)
{
    m_Field1A = a1;
    return a1;
}
