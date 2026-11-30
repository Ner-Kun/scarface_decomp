// verify: python portal/verify.py reports/to_submit/pc_006CFAB0.cpp --va 0x006CFAB0 --bin pc --match 'sub_006CFAB0'
// bin: pc
// va: 0x006CFAB0
// unit: byte twin of xb 0x002EF1A0 (sub_002EF1A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BC940 (Proto 0x002BC940), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006CFAB0 (Proto 0x002EF1A0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00859DF8;

class Class_006CFAB0
{
public:
    int sub_006CFAB0(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

int Class_006CFAB0::sub_006CFAB0(int a1)
{
    int r_eax;

    r_eax = m_Field0C;
    if ((unsigned int)r_eax < (unsigned int)(m_Field08 + (DAT_00859DF8 * 2))) {
        *(unsigned short*)r_eax = (unsigned short)a1;
        m_Field0C += 2;
    }
    return r_eax;
}
