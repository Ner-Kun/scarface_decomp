// verify: python portal/verify.py reports/to_submit/pc_0056B930.cpp --va 0x0056B930 --bin pc --match 'sub_0056B930'
// bin: pc
// va: 0x0056B930
// unit: byte twin of xb 0x0015D5D0 (sub_0015D5D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0056B930 (0x0015D5D0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0056B930
{
public:
    bool sub_0056B930();
    char m_pad00[0xE6];
    bool m_FieldE6; // +0xE6
};

bool Class_0056B930::sub_0056B930()
{
    return m_FieldE6;
}
