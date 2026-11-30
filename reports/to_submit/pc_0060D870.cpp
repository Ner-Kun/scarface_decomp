// verify: python portal/verify.py reports/to_submit/pc_0060D870.cpp --va 0x0060D870 --bin pc --match 'sub_0060D870'
// bin: pc
// va: 0x0060D870
// unit: byte twin of xb 0x001F2BD0 (sub_001F2BD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060D870 (0x001F2BD0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0060D870
{
public:
    int sub_0060D870();
    char m_pad00[0x144];
    int m_Field144; // +0x144
};

int Class_0060D870::sub_0060D870()
{
    return m_Field144;
}
