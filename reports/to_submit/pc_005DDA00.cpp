// verify: python portal/verify.py reports/to_submit/pc_005DDA00.cpp --va 0x005DDA00 --bin pc --match 'sub_005DDA00'
// bin: pc
// va: 0x005DDA00
// unit: byte twin of xb 0x001C69D0 (sub_001C69D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001914A0 (Proto 0x001914A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DDA00 (Proto 0x001C69D0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DDA00
{
public:
    int sub_005DDA00(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x4C];
    bool m_Field50; // +0x50
};

int Class_005DDA00::sub_005DDA00(int a1)
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax == a1) {
        m_Field50 = false;
    }
    return r_eax;
}
