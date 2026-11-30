// verify: python portal/verify.py reports/to_submit/pc_00469E40.cpp --va 0x00469E40 --bin pc --match 'sub_00469E40'
// bin: pc
// va: 0x00469E40
// unit: byte twin of xb 0x0004E860 (sub_0004E860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00469E40 (0x0004E860, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00469E40
{
public:
    int sub_00469E40(int a1);
    char m_pad00[0x1BC];
    int m_Field1BC; // +0x1BC
    int m_Field1C0; // +0x1C0
    int m_Field1C4; // +0x1C4
};

int Class_00469E40::sub_00469E40(int a1)
{
    *(int*)a1 = m_Field1BC;
    *(int*)(a1 + 4) = m_Field1C0;
    *(int*)(a1 + 8) = m_Field1C4;
    return a1;
}
