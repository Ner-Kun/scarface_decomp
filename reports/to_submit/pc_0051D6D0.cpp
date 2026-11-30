// verify: python portal/verify.py reports/to_submit/pc_0051D6D0.cpp --va 0x0051D6D0 --bin pc --match 'sub_0051D6D0'
// bin: pc
// va: 0x0051D6D0
// unit: byte twin of xb 0x00114BD0 (sub_00114BD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000FB7D0 (Proto 0x000FB7D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0051D6D0 (Proto 0x00114BD0, 74 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC390(int, int);

class Class_0051D6D0
{
public:
    void sub_0051D6D0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_0051D6D0::sub_0051D6D0(int a1)
{
    int t1;

    if (a1) {
        t1 = sub_006DC390(10, a1 * 4);
        m_Field00 = t1;
        if (!t1) goto L_37;
        m_Field08 = (a1 * 4) + t1;
        m_Field04 = t1;
        return;
    }
    m_Field00 = 0;
L_37:
    m_Field04 = 0;
    m_Field08 = 0;
}
