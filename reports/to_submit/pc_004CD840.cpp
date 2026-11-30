// verify: python portal/verify.py reports/to_submit/pc_004CD840.cpp --va 0x004CD840 --bin pc --match 'sub_004CD840'
// bin: pc
// va: 0x004CD840
// unit: byte twin of xb 0x000A7D30 (sub_000A7D30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CD840 (0x000A7D30, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004CCE60(int, int);
};

class Class_004CD840
{
public:
    void sub_004CD840(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_004CD840::sub_004CD840(int a1)
{
    int r_eax;

    r_eax = m_Field04;
    if (r_eax) {
        r_eax = ((Object*)a1)->sub_004CCE60(r_eax, 1);
        m_Field00 = r_eax;
        return;
    }
    m_Field00 = -1;
}
