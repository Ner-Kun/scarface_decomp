// verify: python portal/verify.py reports/to_submit/pc_005292E0.cpp --va 0x005292E0 --bin pc --match 'sub_005292E0'
// bin: pc
// va: 0x005292E0
// unit: byte twin of xb 0x0011DF80 (sub_0011DF80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00102DB0 (Proto 0x00102DB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005292E0 (Proto 0x0011DF80, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    bool sub_0050C1E0();
    int sub_0050C200();
};

class Class_005292E0
{
public:
    int sub_005292E0(int a1);
    char m_pad00[0x8];
    Field08 m_Field08; // +0x08
    char m_pad09[0x4F];
    int m_Field58; // +0x58
};

int Class_005292E0::sub_005292E0(int a1)
{
    if (!m_Field08.sub_0050C1E0()) {
        if (m_Field58 == 1) goto L_2F;
        if (m_Field08.sub_0050C200() > a1) goto L_2F;
        return 1;
    }
L_2F:
    return 0;
}
