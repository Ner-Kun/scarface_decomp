// verify: python portal/verify.py reports/to_submit/pc_0050F420.cpp --va 0x0050F420 --bin pc --match 'sub_0050F420'
// bin: pc
// va: 0x0050F420
// unit: byte twin of xb 0x00106CE0 (sub_00106CE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000F0340 (Proto 0x000F0340), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050F420 (Proto 0x00106CE0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0050F420
{
public:
    int sub_0050F420(int a1);
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
};

int Class_0050F420::sub_0050F420(int a1)
{
    int r_eax;

    r_eax = m_Field3C;
    if ((unsigned int)r_eax < (unsigned int)m_Field40) {
        m_Field3C = r_eax + 4;
        if (!r_eax) goto L_18;
        *(int*)r_eax = a1;
    }
L_18:
    return r_eax;
}
