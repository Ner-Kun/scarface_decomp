// verify: python portal/verify.py reports/to_submit/pc_004CD930.cpp --va 0x004CD930 --bin pc --match 'sub_004CD930'
// bin: pc
// va: 0x004CD930
// unit: byte twin of xb 0x000A7E30 (sub_000A7E30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CD930 (0x000A7E30, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004CCE60(int, int);
};

class Class_004CD930
{
public:
    void sub_004CD930(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_004CD930::sub_004CD930(int a1)
{
    int r_eax;

    r_eax = 0;
    if (a1) {
        r_eax = m_Field08;
        if (!r_eax) goto L_21;
        r_eax = ((Object*)a1)->sub_004CCE60(r_eax, 1);
        m_Field04 = r_eax;
        return;
    }
L_21:
    m_Field04 = -1;
}
