// verify: python portal/verify.py reports/to_submit/pc_004FE550.cpp --va 0x004FE550 --bin pc --match 'sub_004FE550'
// bin: pc
// va: 0x004FE550
// unit: byte twin of xb 0x000F5810 (sub_000F5810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000E14E0 (Proto 0x000E14E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004FE550 (Proto 0x000F5810, 78 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC390(int, int);

class Class_004FE550
{
public:
    bool sub_004FE550(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

bool Class_004FE550::sub_004FE550(int a1)
{
    int t1;

    if (a1) {
        t1 = sub_006DC390(10, a1 * 4);
        m_Field00 = t1;
        if (!t1) goto L_39;
        m_Field08 = (a1 * 4) + t1;
        m_Field04 = t1;
        return true;
    }
    m_Field00 = 0;
L_39:
    m_Field04 = 0;
    m_Field08 = 0;
    return false;
}
