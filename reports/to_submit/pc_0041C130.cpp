// verify: python portal/verify.py reports/to_submit/pc_0041C130.cpp --va 0x0041C130 --bin pc --match 'sub_0041C130'
// bin: pc
// va: 0x0041C130
// unit: byte twin of xb 0x00184E90 (sub_00184E90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041C130 (0x00184E90, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041C130
{
public:
    bool sub_0041C130(int a1);
    char m_pad00[0x20];
    int m_Field20; // +0x20
};

bool Class_0041C130::sub_0041C130(int a1)
{
    m_Field20 = a1;
    return true;
}
