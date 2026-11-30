// verify: python portal/verify.py reports/to_submit/pc_004F1C80.cpp --va 0x004F1C80 --bin pc --match 'sub_004F1C80'
// bin: pc
// va: 0x004F1C80
// unit: byte twin of xb 0x0022D770 (sub_0022D770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001ECB80 (Proto 0x001ECB80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F1C80 (Proto 0x0022D770, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F1C80
{
public:
    int sub_004F1C80(int a1);
    char m_pad00[0x44];
    int m_Field44; // +0x44
    int m_Field48; // +0x48
};

int Class_004F1C80::sub_004F1C80(int a1)
{
    if (m_Field44 == a1) {
        if (m_Field48 != 6) goto L_17;
        return 1;
    }
L_17:
    return 0;
}
