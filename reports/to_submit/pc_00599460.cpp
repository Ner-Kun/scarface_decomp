// verify: python portal/verify.py reports/to_submit/pc_00599460.cpp --va 0x00599460 --bin pc --match 'sub_00599460'
// bin: pc
// va: 0x00599460
// unit: byte twin of xb 0x00185E00 (sub_00185E00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00599460 (0x00185E00, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00599460
{
public:
    bool sub_00599460(int a1);
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
    int m_Field34; // +0x34
};

bool Class_00599460::sub_00599460(int a1)
{
    m_Field2C = *(int*)a1;
    m_Field30 = *(int*)(a1 + 4);
    m_Field34 = *(int*)(a1 + 8);
    return true;
}
