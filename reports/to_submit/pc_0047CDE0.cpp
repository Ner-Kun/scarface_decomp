// verify: python portal/verify.py reports/to_submit/pc_0047CDE0.cpp --va 0x0047CDE0 --bin pc --match 'sub_0047CDE0'
// bin: pc
// va: 0x0047CDE0
// unit: byte twin of xb 0x000618F0 (sub_000618F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047CDE0 (0x000618F0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0047CDE0
{
public:
    bool sub_0047CDE0(bool a1);
    char m_pad00[0x14];
    bool m_Field14; // +0x14
};

bool Class_0047CDE0::sub_0047CDE0(bool a1)
{
    m_Field14 = a1;
    return a1;
}
