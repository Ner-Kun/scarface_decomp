// verify: python portal/verify.py reports/to_submit/pc_005734E0.cpp --va 0x005734E0 --bin pc --match 'sub_005734E0'
// bin: pc
// va: 0x005734E0
// unit: byte twin of xb 0x00164F40 (sub_00164F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005734E0 (0x00164F40, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005734E0
{
public:
    int sub_005734E0();
    char m_pad00[0x410];
    int m_Field410; // +0x410
};

int Class_005734E0::sub_005734E0()
{
    return m_Field410;
}
