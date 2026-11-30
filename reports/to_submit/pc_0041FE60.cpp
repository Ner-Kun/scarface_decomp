// verify: python portal/verify.py reports/to_submit/pc_0041FE60.cpp --va 0x0041FE60 --bin pc --match 'sub_0041FE60'
// bin: pc
// va: 0x0041FE60
// unit: byte twin of xb 0x00011780 (sub_00011780): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041FE60 (0x00011780, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041FE60
{
public:
    int sub_0041FE60();
    char m_pad00[0x18];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

int Class_0041FE60::sub_0041FE60()
{
    int r_eax;

    if (m_Field1C == 2) {
        r_eax = m_Field18;
        if (r_eax) goto L_0F;
    }
    r_eax = 0;
L_0F:
    return r_eax;
}
