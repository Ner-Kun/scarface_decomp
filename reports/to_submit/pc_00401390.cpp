// verify: python portal/verify.py reports/to_submit/pc_00401390.cpp --va 0x00401390 --bin pc --match 'sub_00401390'
// bin: pc
// va: 0x00401390
// unit: byte twin of xb 0x000CA240 (sub_000CA240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401390 (0x000CA240, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00401390
{
public:
    Class_00401390* sub_00401390(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00401390* Class_00401390::sub_00401390(int a1)
{
    m_Field00 = *(int*)a1;
    m_Field04 = *(int*)(a1 + 4);
    m_Field08 = *(int*)(a1 + 8);
    m_Field0C = *(int*)(a1 + 12);
    m_Field10 = *(int*)(a1 + 16);
    return this;
}
