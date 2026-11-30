// verify: python portal/verify.py reports/to_submit/pc_00599480.cpp --va 0x00599480 --bin pc --match 'sub_00599480'
// bin: pc
// va: 0x00599480
// unit: byte twin of xb 0x00185E20 (sub_00185E20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00599480 (0x00185E20, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00599480
{
public:
    bool sub_00599480(int a1);
    char m_pad00[0xD4];
    int m_FieldD4; // +0xD4
    int m_FieldD8; // +0xD8
    int m_FieldDC; // +0xDC
};

bool Class_00599480::sub_00599480(int a1)
{
    m_FieldD4 = *(int*)a1;
    m_FieldD8 = *(int*)(a1 + 4);
    m_FieldDC = *(int*)(a1 + 8);
    return true;
}
