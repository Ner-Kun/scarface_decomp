// verify: python portal/verify.py reports/to_submit/pc_004C0390.cpp --va 0x004C0390 --bin pc --match 'sub_004C0390'
// bin: pc
// va: 0x004C0390
// unit: byte twin of xb 0x00099960 (sub_00099960): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0008E3D0 (Proto 0x0008E3D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004C0390 (Proto 0x00099960, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C0390
{
public:
    int sub_004C0390();
    int m_Field00; // +0x00
    char m_pad04[0x4];
    short m_Field08; // +0x08
    char m_pad0A[0x4];
    short m_Field0E; // +0x0E
};

int Class_004C0390::sub_004C0390()
{
    short t1;
    int t2;

    t1 = m_Field0E;
    if (m_Field0E >= 0) {
        if (t1 >= m_Field08) goto L_25;
        t2 = m_Field00;
        if (!m_Field00) goto L_25;
        m_Field0E = (unsigned short)(t1 + 1);
        return t2 + (((short)t1) * 4);
    }
L_25:
    return 0;
}
