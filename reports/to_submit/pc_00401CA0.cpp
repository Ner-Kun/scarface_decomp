// verify: python portal/verify.py reports/to_submit/pc_00401CA0.cpp --va 0x00401CA0 --bin pc --match 'sub_00401CA0'
// bin: pc
// va: 0x00401CA0
// unit: byte twin of xb 0x000CFEB0 (sub_000CFEB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401CA0 (0x000CFEB0, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00401CA0
{
public:
    int sub_00401CA0(int a1, int a2, int a3);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

int Class_00401CA0::sub_00401CA0(int a1, int a2, int a3)
{
    int t1;

    m_Field00 = *(int*)a1;
    m_Field04 = *(int*)(a1 + 4);
    m_Field08 = *(int*)(a1 + 8);
    m_Field0C = *(int*)a2;
    m_Field10 = *(int*)(a2 + 4);
    m_Field14 = *(int*)(a2 + 8);
    m_Field18 = *(int*)a3;
    m_Field1C = *(int*)(a3 + 4);
    t1 = *(int*)(a3 + 8);
    m_Field20 = *(int*)(a3 + 8);
    return t1;
}
