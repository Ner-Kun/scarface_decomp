// verify: python portal/verify.py reports/to_submit/pc_0041C100.cpp --va 0x0041C100 --bin pc --match 'sub_0041C100'
// bin: pc
// va: 0x0041C100
// unit: byte twin of xb 0x000E78F0 (sub_000E78F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041C100 (0x000E78F0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041C100
{
public:
    bool sub_0041C100(bool a1);
    char m_pad00[0x19];
    bool m_Field19; // +0x19
};

bool Class_0041C100::sub_0041C100(bool a1)
{
    m_Field19 = a1;
    return true;
}
