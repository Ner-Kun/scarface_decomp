// verify: python portal/verify.py reports/to_submit/pc_004C04B0.cpp --va 0x004C04B0 --bin pc --match 'sub_004C04B0'
// bin: pc
// va: 0x004C04B0
// unit: byte twin of xb 0x00099AA0 (sub_00099AA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0008E4E0 (Proto 0x0008E4E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004C04B0 (Proto 0x00099AA0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C04B0
{
public:
    int sub_004C04B0();
    int m_Field00; // +0x00
    char m_pad04[0x4];
    short m_Field08; // +0x08
    char m_pad0A[0x4];
    unsigned short m_Field0E; // +0x0E
};

int Class_004C04B0::sub_004C04B0()
{
    int t1;

    m_Field0E = 0;
    if (m_Field08 > 0) {
        t1 = m_Field00;
        if (!m_Field00) goto L_1A;
        m_Field0E = 1;
        return t1;
    }
L_1A:
    return 0;
}
