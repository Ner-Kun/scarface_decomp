// verify: python portal/verify.py reports/to_submit/pc_006E8DE0.cpp --va 0x006E8DE0 --bin pc --match 'sub_006E8DE0'
// bin: pc
// va: 0x006E8DE0
// unit: byte twin of xb 0x00241E00 (sub_00241E00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FF300 (Proto 0x001FF300), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006E8DE0 (Proto 0x00241E00, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006E8DE0
{
public:
    int sub_006E8DE0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    bool m_Field10; // +0x10
    char m_pad11[0x3];
    int m_Field14; // +0x14
};

int Class_006E8DE0::sub_006E8DE0()
{
    m_Field00 = (int)(&m_Field04);
    m_Field04 = (int)(&m_Field04);
    m_Field08 = (int)(&m_Field04);
    m_Field0C = (int)(&m_Field04);
    m_Field10 = false;
    m_Field14 = 0;
    return 0;
}
