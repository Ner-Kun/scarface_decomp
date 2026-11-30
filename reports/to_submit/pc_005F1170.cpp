// verify: python portal/verify.py reports/to_submit/pc_005F1170.cpp --va 0x005F1170 --bin pc --match 'sub_005F1170'
// bin: pc
// va: 0x005F1170
// unit: byte twin of xb 0x001D7CA0 (sub_001D7CA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019FF60 (Proto 0x0019FF60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005F1170 (Proto 0x001D7CA0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082B9C0;

class Class_005F1170
{
public:
    Class_005F1170* sub_005F1170();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    bool m_Field10; // +0x10
};

Class_005F1170* Class_005F1170::sub_005F1170()
{
    int t1;

    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
    m_Field10 = true;
    m_Field00 = DAT_0082B9C0;
    DAT_0082B9C0 = (int)this;
    t1 = m_Field00;
    if (m_Field00) {
        *(int*)(t1 + 4) = (int)this;
    }
    return this;
}
