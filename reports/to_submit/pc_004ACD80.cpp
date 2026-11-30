// verify: python portal/verify.py reports/to_submit/pc_004ACD80.cpp --va 0x004ACD80 --bin pc --match 'sub_004ACD80'
// bin: pc
// va: 0x004ACD80
// unit: byte twin of xb 0x000881E0 (sub_000881E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004ACD80 (0x000881E0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004ACD80
{
public:
    float sub_004ACD80();
    char m_pad00[0x108];
    float m_Field108; // +0x108
};

float Class_004ACD80::sub_004ACD80()
{
    return m_Field108;
}
