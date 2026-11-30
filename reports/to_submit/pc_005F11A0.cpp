// verify: python portal/verify.py reports/to_submit/pc_005F11A0.cpp --va 0x005F11A0 --bin pc --match 'sub_005F11A0'
// bin: pc
// va: 0x005F11A0
// unit: byte twin of xb 0x001D7CD0 (sub_001D7CD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019FD10 (Proto 0x0019FD10), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005F11A0 (Proto 0x001D7CD0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082B9C0;

class Class_005F11A0
{
public:
    int sub_005F11A0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int Class_005F11A0::sub_005F11A0()
{
    int t1, t2, t3;

    t1 = m_Field00;
    m_Field08 = 0;
    if (m_Field00) {
        *(int*)(t1 + 4) = m_Field04;
    }
    t2 = m_Field04;
    if (m_Field04) {
        *(int*)t2 = m_Field00;
        m_Field00 = 0;
        m_Field04 = 0;
        return t2;
    }
    t3 = m_Field00;
    DAT_0082B9C0 = m_Field00;
    m_Field00 = 0;
    m_Field04 = 0;
    return t3;
}
