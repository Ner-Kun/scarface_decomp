// verify: python portal/verify.py reports/to_submit/pc_0060D730.cpp --va 0x0060D730 --bin pc --match 'sub_0060D730'
// bin: pc
// va: 0x0060D730
// unit: byte twin of xb 0x001F2B00 (sub_001F2B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060D730 (0x001F2B00, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0060D730
{
public:
    int sub_0060D730();
    char m_pad00[0x150];
    int m_Field150; // +0x150
};

int Class_0060D730::sub_0060D730()
{
    return m_Field150;
}
