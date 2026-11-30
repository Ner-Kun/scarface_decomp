// verify: python portal/verify.py reports/to_submit/pc_004DF7D0.cpp --va 0x004DF7D0 --bin pc --match 'sub_004DF7D0'
// bin: pc
// va: 0x004DF7D0
// unit: byte twin of xb 0x000BB500 (sub_000BB500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DF7D0 (0x000BB500, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004DF7D0
{
public:
    bool sub_004DF7D0(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

bool Class_004DF7D0::sub_004DF7D0(int a1)
{
    int t1;

    t1 = m_Field04;
    if ((unsigned int)m_Field04 < (unsigned int)m_Field08) {
        m_Field04 = t1 + 16;
        if (t1) {
            *(int*)t1 = *(int*)a1;
            *(int*)(t1 + 4) = *(int*)(a1 + 4);
            *(int*)(t1 + 8) = *(int*)(a1 + 8);
            *(int*)(t1 + 12) = *(int*)(a1 + 12);
        }
        return true;
    }
    return false;
}
