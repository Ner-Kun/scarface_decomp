// verify: python portal/verify.py reports/to_submit/pc_005994B0.cpp --va 0x005994B0 --bin pc --match 'sub_005994B0'
// bin: pc
// va: 0x005994B0
// unit: byte twin of xb 0x00185E50 (sub_00185E50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005994B0 (0x00185E50, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005994B0
{
public:
    bool sub_005994B0(int a1);
    char m_pad00[0xE0];
    int m_FieldE0; // +0xE0
    int m_FieldE4; // +0xE4
    int m_FieldE8; // +0xE8
};

bool Class_005994B0::sub_005994B0(int a1)
{
    m_FieldE0 = *(int*)a1;
    m_FieldE4 = *(int*)(a1 + 4);
    m_FieldE8 = *(int*)(a1 + 8);
    return true;
}
