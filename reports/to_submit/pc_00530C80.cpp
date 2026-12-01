// verify: python portal/verify.py reports/to_submit/pc_00530C80.cpp --va 0x00530C80 --bin pc --match 'sub_00530C80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00530C80
// unit: same source as xb 0x00124190 (sub_00124190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001089C0 (Proto 0x001089C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00530C80 (Proto 0x00124190, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_00530C80
{
public:
    int sub_00530C80();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    bool m_Field28; // +0x28
    char m_pad29[0x3];
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
};

int Class_00530C80::sub_00530C80()
{
    if ((unsigned int)((m_Field30 - m_Field2C) >> 2) < (unsigned int)m_Field20) {
        if (m_Field28) {
            if ((unsigned int)*(int*)(DAT_0080AC04 + 40) >= (unsigned int)m_Field24) goto L_2D;
        }
        return 1;
    }
L_2D:
    return 0;
}
