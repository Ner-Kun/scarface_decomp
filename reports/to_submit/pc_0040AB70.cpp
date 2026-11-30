// verify: python portal/verify.py reports/to_submit/pc_0040AB70.cpp --va 0x0040AB70 --bin pc --match 'sub_0040AB70'
// bin: pc
// va: 0x0040AB70
// unit: byte twin of xb 0x000D8610 (sub_000D8610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040AB70 (0x000D8610, 70 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14C
{
    void sub_00668370(int);
    bool sub_00668380(int);
};

class Class_0040AB70
{
public:
    bool sub_0040AB70(int a1, int a2);
    char m_pad00[0x14C];
    Field14C m_Field14C; // +0x14C
    char m_pad14D[0x3];
    int m_Field150; // +0x150
};

bool Class_0040AB70::sub_0040AB70(int a1, int a2)
{
    if (a2 >= m_Field150) {
        if (!m_Field14C.sub_00668380(a1)) {
            m_Field150 = a2;
            m_Field14C.sub_00668370(a1);
        }
        return true;
    }
    return false;
}
