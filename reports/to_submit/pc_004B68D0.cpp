// verify: python portal/verify.py reports/to_submit/pc_004B68D0.cpp --va 0x004B68D0 --bin pc --match 'sub_004B68D0'
// bin: pc
// va: 0x004B68D0
// unit: byte twin of xb 0x00091F10 (sub_00091F10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00086990 (Proto 0x00086990), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004B68D0 (Proto 0x00091F10, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004B68D0
{
public:
    void sub_004B68D0();
    int m_Field00; // +0x00
    char m_pad04[0x20];
    unsigned char m_Field24; // +0x24
};

void Class_004B68D0::sub_004B68D0()
{
    unsigned char t1;

    if (m_Field00) {
        t1 = m_Field24;
        if (!(m_Field24 & 2)) goto L_17;
        m_Field00 = 0;
        m_Field24 = (unsigned char)(t1 & 253);
    }
L_17:
    ;
}
