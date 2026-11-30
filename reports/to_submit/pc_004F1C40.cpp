// verify: python portal/verify.py reports/to_submit/pc_004F1C40.cpp --va 0x004F1C40 --bin pc --match 'sub_004F1C40'
// bin: pc
// va: 0x004F1C40
// unit: byte twin of xb 0x0022D730 (sub_0022D730): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001ECB40 (Proto 0x001ECB40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F1C40 (Proto 0x0022D730, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F1C40
{
public:
    int sub_004F1C40(int a1);
    char m_pad00[0x44];
    int m_Field44; // +0x44
    int m_Field48; // +0x48
};

int Class_004F1C40::sub_004F1C40(int a1)
{
    if (a1 != m_Field44) {
        if (a1 > 4) goto L_11;
        m_Field48 = a1;
    }
L_11:
    return a1;
}
