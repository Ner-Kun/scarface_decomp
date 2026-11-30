// verify: python portal/verify.py reports/to_submit/pc_00612D80.cpp --va 0x00612D80 --bin pc --match 'sub_00612D80'
// bin: pc
// va: 0x00612D80
// unit: byte twin of xb 0x001F8570 (sub_001F8570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001BD380 (Proto 0x001BD380), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00612D80 (Proto 0x001F8570, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00612D80
{
public:
    void sub_00612D80();
    char m_pad00[0x20];
    bool m_Field20; // +0x20
};

void Class_00612D80::sub_00612D80()
{
    m_Field20 = true;
}
