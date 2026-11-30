// verify: python portal/verify.py reports/to_submit/pc_005733F0.cpp --va 0x005733F0 --bin pc --match 'sub_005733F0'
// bin: pc
// va: 0x005733F0
// unit: byte twin of xb 0x00164E50 (sub_00164E50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005733F0 (0x00164E50, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005733F0
{
public:
    void sub_005733F0();
    char m_pad00[0x423];
    unsigned char m_Field423; // +0x423
};

void Class_005733F0::sub_005733F0()
{
    m_Field423 |= 8;
}
