// verify: python portal/verify.py reports/to_submit/pc_004493C0.cpp --va 0x004493C0 --bin pc --match 'sub_004493C0'
// bin: pc
// va: 0x004493C0
// unit: byte twin of xb 0x0002F8F0 (sub_0002F8F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004493C0 (0x0002F8F0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004493C0
{
public:
    void sub_004493C0();
    unsigned short m_Field00; // +0x00
    char m_pad02[0x2];
    int m_Field04; // +0x04
};

void Class_004493C0::sub_004493C0()
{
    m_Field04 = 0;
    m_Field00 = 0;
}
