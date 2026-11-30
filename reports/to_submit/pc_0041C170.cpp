// verify: python portal/verify.py reports/to_submit/pc_0041C170.cpp --va 0x0041C170 --bin pc --match 'sub_0041C170'
// bin: pc
// va: 0x0041C170
// unit: byte twin of xb 0x000E7960 (sub_000E7960): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041C170 (0x000E7960, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041C170
{
public:
    bool sub_0041C170(int a1);
    char m_pad00[0x34];
    int m_Field34; // +0x34
};

bool Class_0041C170::sub_0041C170(int a1)
{
    m_Field34 = a1;
    return true;
}
