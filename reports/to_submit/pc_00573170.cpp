// verify: python portal/verify.py reports/to_submit/pc_00573170.cpp --va 0x00573170 --bin pc --match 'sub_00573170'
// bin: pc
// va: 0x00573170
// unit: byte twin of xb 0x00164BD0 (sub_00164BD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00573170 (0x00164BD0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00573170
{
public:
    bool sub_00573170(bool a1);
    char m_pad00[0x112];
    bool m_Field112; // +0x112
};

bool Class_00573170::sub_00573170(bool a1)
{
    m_Field112 = a1;
    return a1;
}
