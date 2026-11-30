// verify: python portal/verify.py reports/to_submit/pc_00573460.cpp --va 0x00573460 --bin pc --match 'sub_00573460'
// bin: pc
// va: 0x00573460
// unit: byte twin of xb 0x00164EC0 (sub_00164EC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00573460 (0x00164EC0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00573460
{
public:
    bool sub_00573460(bool a1, bool a2);
    char m_pad00[0x40C];
    bool m_Field40C; // +0x40C
    bool m_Field40D; // +0x40D
};

bool Class_00573460::sub_00573460(bool a1, bool a2)
{
    m_Field40C = a1;
    m_Field40D = a2;
    return a1;
}
