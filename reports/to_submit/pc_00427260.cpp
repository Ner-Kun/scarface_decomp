// verify: python portal/verify.py reports/to_submit/pc_00427260.cpp --va 0x00427260 --bin pc --match 'sub_00427260'
// bin: pc
// va: 0x00427260
// unit: byte twin of xb 0x00019040 (sub_00019040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00427260 (0x00019040, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00427260
{
public:
    Class_00427260* sub_00427260(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

Class_00427260* Class_00427260::sub_00427260(int a1)
{
    m_Field00 = *(int*)a1;
    m_Field04 = *(int*)(a1 + 4);
    m_Field08 = *(int*)(a1 + 8);
    m_Field0C = *(int*)(a1 + 12);
    m_Field10 = *(int*)(a1 + 16);
    m_Field14 = *(int*)(a1 + 20);
    return this;
}
