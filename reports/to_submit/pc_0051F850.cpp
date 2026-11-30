// verify: python portal/verify.py reports/to_submit/pc_0051F850.cpp --va 0x0051F850 --bin pc --match 'sub_0051F850'
// bin: pc
// va: 0x0051F850
// unit: byte twin of xb 0x001165E0 (sub_001165E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051F850 (0x001165E0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051F850
{
public:
    int sub_0051F850(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

int Class_0051F850::sub_0051F850(int a1)
{
    int r_eax, r_edx, t1;

    r_eax = m_Field0C;
    r_edx = a1;
    t1 = m_Field00;
    r_eax -= m_Field00;
    r_eax >>= 2;
    if (a1 < r_eax) {
        r_eax = t1 + (r_edx * 4);
        return r_eax;
    }
    r_edx -= r_eax;
    r_eax = m_Field08;
    r_eax = r_eax + (r_edx * 4);
    return r_eax;
}
