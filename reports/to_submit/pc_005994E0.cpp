// verify: python portal/verify.py reports/to_submit/pc_005994E0.cpp --va 0x005994E0 --bin pc --match 'sub_005994E0'
// bin: pc
// va: 0x005994E0
// unit: byte twin of xb 0x00185E80 (sub_00185E80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005994E0 (0x00185E80, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005994E0
{
public:
    bool sub_005994E0(int a1);
    char m_pad00[0x18];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

bool Class_005994E0::sub_005994E0(int a1)
{
    m_Field18 = *(int*)a1;
    m_Field1C = *(int*)(a1 + 4);
    m_Field20 = *(int*)(a1 + 8);
    return true;
}
