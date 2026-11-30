// verify: python portal/verify.py reports/to_submit/pc_005709F0.cpp --va 0x005709F0 --bin pc --match 'sub_005709F0'
// bin: pc
// va: 0x005709F0
// unit: byte twin of xb 0x001624E0 (sub_001624E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001467E0 (Proto 0x001467E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005709F0 (Proto 0x001624E0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005709F0
{
public:
    void sub_005709F0();
    char m_pad00[0x90];
    int m_Field90; // +0x90
};

void Class_005709F0::sub_005709F0()
{
    m_Field90 = 0;
}
