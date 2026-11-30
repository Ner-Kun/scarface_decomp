// verify: python portal/verify.py reports/to_submit/pc_006C7D20.cpp --va 0x006C7D20 --bin pc --match 'sub_006C7D20'
// bin: pc
// va: 0x006C7D20
// unit: byte twin of xb 0x002ED050 (sub_002ED050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BA820 (Proto 0x002BA820), which was matched first;
// its addresses and names were swapped for this function's.

// sub_006C7D20 (Proto 0x002ED050, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" unsigned short DAT_007F54C0;

class Class_006C7D20
{
public:
    unsigned short sub_006C7D20();
    unsigned char m_Field00; // +0x00
    char m_pad01[0x7];
    unsigned short m_Field08; // +0x08
    char m_pad0A[0xD2];
    int m_FieldDC; // +0xDC
    char m_padE0[0x4];
    int m_FieldE4; // +0xE4
};

unsigned short Class_006C7D20::sub_006C7D20()
{
    unsigned short t1;

    m_Field00 &= 254;
    m_FieldDC = 0;
    m_FieldE4 = 0;
    t1 = DAT_007F54C0;
    m_Field08 = DAT_007F54C0;
    return t1;
}
