// verify: python portal/verify.py reports/to_submit/pc_004CC570.cpp --va 0x004CC570 --bin pc --match 'sub_004CC570' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CC570
// unit: same source as xb 0x000A6B60 (sub_000A6B60): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0009AC90 (Proto 0x0009AC90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004CC570 (Proto 0x000A6B60, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004660F0(int, int);

class Class_004CC570
{
public:
    int sub_004CC570();
    char m_pad00[0x80];
    int m_Field80; // +0x80
    int m_Field84; // +0x84
};

int Class_004CC570::sub_004CC570()
{
    int r_eax, t1, t2;

    r_eax = 0;
    t1 = m_Field80;
    if (m_Field80) {
        if (!*(unsigned char*)t1) goto L_25;
        t2 = m_Field84;
        if (!m_Field84) goto L_25;
        r_eax = sub_004660F0(t1, t2);
    }
L_25:
    return r_eax;
}
