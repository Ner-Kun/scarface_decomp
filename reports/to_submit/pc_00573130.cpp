// verify: python portal/verify.py reports/to_submit/pc_00573130.cpp --va 0x00573130 --bin pc --match 'sub_00573130'
// bin: pc
// va: 0x00573130
// unit: byte twin of xb 0x00164B90 (sub_00164B90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00573130 (0x00164B90, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00573130
{
public:
    bool sub_00573130(bool a1);
    char m_pad00[0x113];
    bool m_Field113; // +0x113
};

bool Class_00573130::sub_00573130(bool a1)
{
    m_Field113 = a1;
    return a1;
}
