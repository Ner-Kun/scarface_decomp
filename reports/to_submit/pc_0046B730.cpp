// verify: python portal/verify.py reports/to_submit/pc_0046B730.cpp --va 0x0046B730 --bin pc --match 'sub_0046B730'
// bin: pc
// va: 0x0046B730
// unit: byte twin of xb 0x00050820 (sub_00050820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046B730 (0x00050820, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0046B730
{
public:
    int sub_0046B730(int a1);
    char m_pad00[0x10];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

int Class_0046B730::sub_0046B730(int a1)
{
    int r_eax;

    r_eax = m_Field10;
    if ((unsigned int)r_eax < (unsigned int)m_Field14) {
        m_Field10 = r_eax + 4;
        if (!r_eax) goto L_18;
        *(int*)r_eax = a1;
    }
L_18:
    return r_eax;
}
