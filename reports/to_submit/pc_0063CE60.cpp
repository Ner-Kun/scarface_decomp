// verify: python portal/verify.py reports/to_submit/pc_0063CE60.cpp --va 0x0063CE60 --bin pc --match 'sub_0063CE60'
// bin: pc
// va: 0x0063CE60
// unit: byte twin of xb 0x0021D8B0 (sub_0021D8B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001E1520 (Proto 0x001E1520), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0063CE60 (Proto 0x0021D8B0, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00764E7C[];
extern "C" char DAT_0082ECB0[];
extern "C" char DAT_0082ED40[];
extern "C" void __cdecl sub_0043CE70(int);

class Class_0063CE60
{
public:
    void sub_0063CE60();
    void sub_00445550();
    int m_Field00; // +0x00
    char m_pad04[0x20];
    int m_Field24; // +0x24
};

void Class_0063CE60::sub_0063CE60()
{
    int r_esi;

    m_Field00 = (int)DAT_00764E7C;
    sub_0043CE70(m_Field24);
    r_esi = (int)DAT_0082ECB0;
    do {
        sub_0043CE70(*(int*)r_esi);
        r_esi += 4;
    } while (r_esi < (int)DAT_0082ED40);
    sub_00445550();
}
