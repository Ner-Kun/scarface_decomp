// verify: python portal/verify.py reports/to_submit/pc_00426F40.cpp --va 0x00426F40 --bin pc --match 'sub_00426F40'
// bin: pc
// va: 0x00426F40
// unit: byte twin of xb 0x000189D0 (sub_000189D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00018780 (Proto 0x00018780), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00426F40 (Proto 0x000189D0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426F40
{
public:
    unsigned short sub_00426F40();
    int m_Field00; // +0x00
};

unsigned short Class_00426F40::sub_00426F40()
{
    return *(unsigned short*)(m_Field00 + 68);
}
