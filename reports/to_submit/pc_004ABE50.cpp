// verify: python portal/verify.py reports/to_submit/pc_004ABE50.cpp --va 0x004ABE50 --bin pc --match 'sub_004ABE50'
// bin: pc
// va: 0x004ABE50
// unit: byte twin of xb 0x00087290 (sub_00087290): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004ABE50 (0x00087290, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004ABE50
{
public:
    int sub_004ABE50(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    bool m_Field0C; // +0x0C
};

int Class_004ABE50::sub_004ABE50(int a1)
{
    m_Field0C = true;
    m_Field08 = a1;
    return a1;
}
