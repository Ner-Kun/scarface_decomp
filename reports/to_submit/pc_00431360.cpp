// verify: python portal/verify.py reports/to_submit/pc_00431360.cpp --va 0x00431360 --bin pc --match 'sub_00431360'
// bin: pc
// va: 0x00431360
// unit: byte twin of xb 0x000EC380 (sub_000EC380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D9C70 (Proto 0x000D9C70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00431360 (Proto 0x000EC380, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00431360
{
public:
    int sub_00431360(int a1, int a2);
    int m_Field00; // +0x00
};

int Class_00431360::sub_00431360(int a1, int a2)
{
    int t1;

    t1 = m_Field00;
    *(int*)(m_Field00 + (a2 * 4)) = a1;
    return t1;
}
