// verify: python portal/verify.py reports/to_submit/pc_00580920.cpp --va 0x00580920 --bin pc --match 'sub_00580920'
// bin: pc
// va: 0x00580920
// unit: byte twin of xb 0x00171D20 (sub_00171D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00153290 (Proto 0x00153290), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00580920 (Proto 0x00171D20, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00580920
{
public:
    int sub_00580920();
    int m_Field00; // +0x00
};

int Class_00580920::sub_00580920()
{
    int t1;

    t1 = m_Field00;
    if (m_Field00 != 2) {
        if (t1 == 3) goto L_19;
        if (t1 == 4) goto L_19;
        if (t1 == 5) goto L_19;
        return 0;
    }
L_19:
    return 1;
}
