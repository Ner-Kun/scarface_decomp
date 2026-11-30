// verify: python portal/verify.py reports/to_submit/pc_00518020.cpp --va 0x00518020 --bin pc --match 'sub_00518020'
// bin: pc
// va: 0x00518020
// unit: byte twin of xb 0x0010EF00 (sub_0010EF00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00518020 (0x0010EF00, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00518020
{
public:
    Class_00518020* sub_00518020(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

Class_00518020* Class_00518020::sub_00518020(int a1)
{
    m_Field00 = a1;
    m_Field04 = *(int*)(a1 + 16);
    m_Field08 = *(int*)(*(int*)(a1 + 180) + 16);
    m_Field0C = a1 + 100;
    return this;
}
