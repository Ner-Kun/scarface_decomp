// verify: python portal/verify.py reports/to_submit/pc_00469E70.cpp --va 0x00469E70 --bin pc --match 'sub_00469E70'
// bin: pc
// va: 0x00469E70
// unit: byte twin of xb 0x0004E890 (sub_0004E890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00469E70 (0x0004E890, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00469E70
{
public:
    int sub_00469E70(int a1);
    char m_pad00[0x1C8];
    int m_Field1C8; // +0x1C8
    int m_Field1CC; // +0x1CC
    int m_Field1D0; // +0x1D0
};

int Class_00469E70::sub_00469E70(int a1)
{
    *(int*)a1 = m_Field1C8;
    *(int*)(a1 + 4) = m_Field1CC;
    *(int*)(a1 + 8) = m_Field1D0;
    return a1;
}
