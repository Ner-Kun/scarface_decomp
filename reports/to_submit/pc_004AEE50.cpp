// verify: python portal/verify.py reports/to_submit/pc_004AEE50.cpp --va 0x004AEE50 --bin pc --match 'sub_004AEE50'
// bin: pc
// va: 0x004AEE50
// unit: byte twin of xb 0x0008A270 (sub_0008A270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004AEE50 (0x0008A270, 111 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004AEE50
{
public:
    void sub_004AEE50(int a1, int a2, int a3);
    int m_Field00; // +0x00
    unsigned short m_Field04; // +0x04
    unsigned short m_Field06; // +0x06
    unsigned short m_Field08; // +0x08
    unsigned short m_Field0A; // +0x0A
};

void Class_004AEE50::sub_004AEE50(int a1, int a2, int a3)
{
    int r_edx;
    unsigned short t1, t2;

    r_edx = a1;
    t1 = m_Field04;
    if (m_Field04 != 1023) {
        *(unsigned short*)(r_edx + ((((short)t1) + (((short)t1) * 2)) * 4) + 6) = m_Field06;
    }
    t2 = m_Field06;
    if (m_Field06 != 1023) {
        *(unsigned short*)(r_edx + ((((short)t2) + (((short)t2) * 2)) * 4) + 4) = m_Field04;
    } else {
        r_edx = a3 + (a3 * 2);
        *(unsigned short*)(a2 + (r_edx * 2) + 8) = m_Field04;
    }
    m_Field00 = 0;
    m_Field06 = 1023;
    m_Field04 = 1023;
    m_Field08 = 255;
    m_Field0A = 65535;
}
