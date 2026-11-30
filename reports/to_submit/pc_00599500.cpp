// verify: python portal/verify.py reports/to_submit/pc_00599500.cpp --va 0x00599500 --bin pc --match 'sub_00599500'
// bin: pc
// va: 0x00599500
// unit: byte twin of xb 0x00185EA0 (sub_00185EA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00599500 (0x00185EA0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00599500
{
public:
    bool sub_00599500(int a1);
    char m_pad00[0x14];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

bool Class_00599500::sub_00599500(int a1)
{
    m_Field14 = *(int*)a1;
    m_Field18 = *(int*)(a1 + 4);
    m_Field1C = *(int*)(a1 + 8);
    return true;
}
