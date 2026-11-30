// verify: python portal/verify.py reports/to_submit/pc_005DDC80.cpp --va 0x005DDC80 --bin pc --match 'sub_005DDC80'
// bin: pc
// va: 0x005DDC80
// unit: byte twin of xb 0x001C6C50 (sub_001C6C50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00191750 (Proto 0x00191750), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DDC80 (Proto 0x001C6C50, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DDC80
{
public:
    int sub_005DDC80(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x4];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

int Class_005DDC80::sub_005DDC80(int a1)
{
    int r_eax;

    r_eax = m_Field04;
    if (r_eax == a1) {
        r_eax = 0;
        m_Field04 = 0;
        m_Field0C = 0;
        m_Field10 = 0;
        m_Field14 = 0;
    }
    return r_eax;
}
