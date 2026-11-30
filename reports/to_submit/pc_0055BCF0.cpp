// verify: python portal/verify.py reports/to_submit/pc_0055BCF0.cpp --va 0x0055BCF0 --bin pc --match 'sub_0055BCF0'
// bin: pc
// va: 0x0055BCF0
// unit: byte twin of xb 0x0014D550 (sub_0014D550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00130CB0 (Proto 0x00130CB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0055BCF0 (Proto 0x0014D550, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0055BCF0
{
public:
    int sub_0055BCF0(int a1);
    char m_pad00[0x14];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

int Class_0055BCF0::sub_0055BCF0(int a1)
{
    int r_eax;

    r_eax = m_Field14;
    if ((unsigned int)r_eax < (unsigned int)m_Field18) {
        m_Field14 = r_eax + 4;
        if (!r_eax) goto L_18;
        *(int*)r_eax = a1;
    }
L_18:
    return r_eax;
}
