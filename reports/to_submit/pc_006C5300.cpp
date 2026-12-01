// verify: python portal/verify.py reports/to_submit/pc_006C5300.cpp --va 0x006C5300 --bin pc --match 'sub_006C5300' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006C5300
// unit: same source as xb 0x002E4320 (sub_002E4320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B1560 (Proto 0x002B1560), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C5300 (Proto 0x002E4320, 88 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043CE70(int);

class Class_006C5300
{
public:
    int sub_006C5300(int a1);
    char m_pad00[0x24];
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    char m_pad2C[0x4];
    unsigned short m_Field30; // +0x30
};

int Class_006C5300::sub_006C5300(int a1)
{
    int r_eax;
    unsigned short t2;

    r_eax = m_Field24;
    sub_0043CE70(*(int*)(r_eax + (a1 * 4)));
    m_Field30 -= 1;
    r_eax = a1;
    if ((unsigned int)a1 < (unsigned int)((unsigned short)m_Field30)) {
        do {
            *(int*)(m_Field24 + (r_eax * 4)) = *(int*)(m_Field24 + (r_eax * 4) + 4);
            *(unsigned short*)(m_Field28 + (r_eax * 2)) = *(unsigned short*)(m_Field28 + (r_eax * 2) + 2);
            t2 = m_Field30;
            r_eax += 1;
        } while ((unsigned int)r_eax < (unsigned int)t2);
    }
    return r_eax;
}
