// verify: python portal/verify.py reports/to_submit/pc_004FA450.cpp --va 0x004FA450 --bin pc --match 'sub_004FA450'
// bin: pc
// va: 0x004FA450
// unit: byte twin of xb 0x000F16F0 (sub_000F16F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA450 (0x000F16F0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004FA450
{
public:
    void sub_004FA450();
    char m_pad00[0x572];
    bool m_Field572; // +0x572
};

void Class_004FA450::sub_004FA450()
{
    m_Field572 = false;
}
