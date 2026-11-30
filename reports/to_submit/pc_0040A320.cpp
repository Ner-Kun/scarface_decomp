// verify: python portal/verify.py reports/to_submit/pc_0040A320.cpp --va 0x0040A320 --bin pc --match 'sub_0040A320'
// bin: pc
// va: 0x0040A320
// unit: byte twin of xb 0x000D7E80 (sub_000D7E80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C6340 (Proto 0x000C6340), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0040A320 (Proto 0x000D7E80, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040A320
{
public:
    int sub_0040A320();
    int m_Field00; // +0x00
};

int Class_0040A320::sub_0040A320()
{
    int t1;

    t1 = m_Field00;
    *(int*)(m_Field00 + 4) = *(int*)m_Field00;
    return t1;
}
