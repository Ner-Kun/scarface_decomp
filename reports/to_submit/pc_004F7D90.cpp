// verify: python portal/verify.py reports/to_submit/pc_004F7D90.cpp --va 0x004F7D90 --bin pc --match 'sub_004F7D90'
// bin: pc
// va: 0x004F7D90
// unit: byte twin of xb 0x000EF3E0 (sub_000EF3E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000DBFA0 (Proto 0x000DBFA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F7D90 (Proto 0x000EF3E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F7D90
{
public:
    Class_004F7D90* sub_004F7D90(int a1);
    void sub_004015D0();
    int m_Field00; // +0x00
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

Class_004F7D90* Class_004F7D90::sub_004F7D90(int a1)
{
    m_Field00 = *(int*)(a1 + 16);
    m_Field10 = 0;
    sub_004015D0();
    return this;
}
