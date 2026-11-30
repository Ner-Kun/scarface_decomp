// verify: python portal/verify.py reports/to_submit/pc_005DCB00.cpp --va 0x005DCB00 --bin pc --match 'sub_005DCB00'
// bin: pc
// va: 0x005DCB00
// unit: byte twin of xb 0x001C5B30 (sub_001C5B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001906A0 (Proto 0x001906A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DCB00 (Proto 0x001C5B30, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field4C
{
    int sub_004B6980(int);
};

class Class_005DCB00
{
public:
    int sub_005DCB00();
    char m_pad00[0x4C];
    Field4C* m_Field4C; // +0x4C
    int m_Field50; // +0x50
};

int Class_005DCB00::sub_005DCB00()
{
    int r_eax;

    r_eax = m_Field50;
    r_eax <<= 26;
    r_eax >>= 26;
    if (r_eax != 1) {
        if (r_eax == 2) goto L_1D;
        r_eax = m_Field4C->sub_004B6980(0);
    }
L_1D:
    return r_eax;
}
