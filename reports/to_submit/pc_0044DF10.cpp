// verify: python portal/verify.py reports/to_submit/pc_0044DF10.cpp --va 0x0044DF10 --bin pc --match 'sub_0044DF10'
// bin: pc
// va: 0x0044DF10
// unit: byte twin of xb 0x00034A90 (sub_00034A90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044DF10 (0x00034A90, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0044DF10
{
public:
    int sub_0044DF10(int a1, int a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

int Class_0044DF10::sub_0044DF10(int a1, int a2)
{
    int t1;

    m_Field00 = *(int*)a1;
    m_Field04 = *(int*)(a1 + 4);
    m_Field08 = *(int*)(a1 + 8);
    m_Field0C = *(int*)a2;
    m_Field10 = *(int*)(a2 + 4);
    t1 = *(int*)(a2 + 8);
    m_Field14 = *(int*)(a2 + 8);
    return t1;
}
