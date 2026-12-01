// verify: python portal/verify.py reports/to_submit/pc_0051D340.cpp --va 0x0051D340 --bin pc --match 'sub_0051D340' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051D340
// unit: same source as xb 0x00114640 (sub_00114640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000FB610 (Proto 0x000FB610), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0051D340 (Proto 0x00114640, 77 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC390(int, int);

class Class_0051D340
{
public:
    bool sub_0051D340(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

bool Class_0051D340::sub_0051D340(int a1)
{
    int t1;

    if (a1) {
        t1 = sub_006DC390(10, (a1 + (a1 * 2)) << 2);
        m_Field00 = t1;
        if (!t1) goto L_38;
        m_Field04 = t1;
        m_Field08 = ((a1 + (a1 * 2)) << 2) + t1;
        return true;
    }
    m_Field00 = 0;
L_38:
    m_Field04 = 0;
    m_Field08 = 0;
    return false;
}
