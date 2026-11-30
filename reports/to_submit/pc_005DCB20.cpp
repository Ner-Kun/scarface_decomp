// verify: python portal/verify.py reports/to_submit/pc_005DCB20.cpp --va 0x005DCB20 --bin pc --match 'sub_005DCB20'
// bin: pc
// va: 0x005DCB20
// unit: byte twin of xb 0x001C5B50 (sub_001C5B50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001906C0 (Proto 0x001906C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005DCB20 (Proto 0x001C5B50, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DCB20
{
public:
    unsigned short sub_005DCB20();
    char m_pad00[0x4C];
    int m_Field4C; // +0x4C
};

unsigned short Class_005DCB20::sub_005DCB20()
{
    int r_eax;

    r_eax = m_Field4C;
    if (r_eax) {
        r_eax = *(unsigned short*)(r_eax + 28);
        return r_eax;
    }
    r_eax |= 65535;
    return r_eax;
}
