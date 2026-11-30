// verify: python portal/verify.py reports/to_submit/pc_004A51B0.cpp --va 0x004A51B0 --bin pc --match 'sub_004A51B0'
// bin: pc
// va: 0x004A51B0
// unit: byte twin of xb 0x00081870 (sub_00081870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A51B0 (0x00081870, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004A51B0
{
public:
    int sub_004A51B0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, bool a13);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    char m_pad24[0x8];
    bool m_Field2C; // +0x2C
};

int Class_004A51B0::sub_004A51B0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, bool a13)
{
    int t1;

    m_Field0C = *(int*)a1;
    m_Field10 = *(int*)(a1 + 4);
    m_Field14 = *(int*)(a1 + 8);
    m_Field18 = *(int*)a2;
    m_Field1C = *(int*)(a2 + 4);
    t1 = *(int*)(a2 + 8);
    m_Field20 = *(int*)(a2 + 8);
    m_Field2C = a13;
    return t1;
}
