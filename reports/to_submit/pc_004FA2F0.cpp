// verify: python portal/verify.py reports/to_submit/pc_004FA2F0.cpp --va 0x004FA2F0 --bin pc --match 'sub_004FA2F0'
// bin: pc
// va: 0x004FA2F0
// unit: byte twin of xb 0x000F1590 (sub_000F1590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA2F0 (0x000F1590, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004FA2F0
{
public:
    void sub_004FA2F0();
    char m_pad00[0x318];
    bool m_Field318; // +0x318
};

void Class_004FA2F0::sub_004FA2F0()
{
    m_Field318 = false;
}
