// verify: python portal/verify.py reports/to_submit/pc_00501180.cpp --va 0x00501180 --bin pc --match 'sub_00501180'
// bin: pc
// va: 0x00501180
// unit: byte twin of xb 0x000F85F0 (sub_000F85F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00501180 (0x000F85F0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00501180
{
public:
    int sub_00501180(int a1);
    char m_pad00[0x424];
    int m_Field424; // +0x424
    int m_Field428; // +0x428
};

int Class_00501180::sub_00501180(int a1)
{
    int r_eax;

    r_eax = m_Field424;
    if ((unsigned int)r_eax < (unsigned int)m_Field428) {
        m_Field424 = r_eax + 4;
        if (!r_eax) goto L_21;
        *(int*)r_eax = a1;
    }
L_21:
    return r_eax;
}
