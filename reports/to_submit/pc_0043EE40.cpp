// verify: python portal/verify.py reports/to_submit/pc_0043EE40.cpp --va 0x0043EE40 --bin pc --match 'sub_0043EE40'
// bin: pc
// va: 0x0043EE40
// unit: byte twin of xb 0x000CC9B0 (sub_000CC9B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043EE40 (0x000CC9B0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043EE40
{
public:
    int sub_0043EE40(int a1);
    char m_pad00[0x168];
    int m_Field168; // +0x168
    int m_Field16C; // +0x16C
};

int Class_0043EE40::sub_0043EE40(int a1)
{
    int r_eax;

    r_eax = m_Field168;
    if ((unsigned int)r_eax < (unsigned int)m_Field16C) {
        m_Field168 = r_eax + 4;
        if (!r_eax) goto L_21;
        *(int*)r_eax = a1;
    }
L_21:
    return r_eax;
}
