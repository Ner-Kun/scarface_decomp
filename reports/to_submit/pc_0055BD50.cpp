// verify: python portal/verify.py reports/to_submit/pc_0055BD50.cpp --va 0x0055BD50 --bin pc --match 'sub_0055BD50'
// bin: pc
// va: 0x0055BD50
// unit: byte twin of xb 0x0014D570 (sub_0014D570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00130CD0 (Proto 0x00130CD0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0055BD50 (Proto 0x0014D570, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0055BD50
{
public:
    int sub_0055BD50(int a1);
    char m_pad00[0x24];
    int m_Field24; // +0x24
    int m_Field28; // +0x28
};

int Class_0055BD50::sub_0055BD50(int a1)
{
    int r_eax;

    r_eax = m_Field24;
    if ((unsigned int)r_eax < (unsigned int)m_Field28) {
        m_Field24 = r_eax + 4;
        if (!r_eax) goto L_18;
        *(int*)r_eax = a1;
    }
L_18:
    return r_eax;
}
