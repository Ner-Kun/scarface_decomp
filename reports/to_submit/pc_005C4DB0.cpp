// verify: python portal/verify.py reports/to_submit/pc_005C4DB0.cpp --va 0x005C4DB0 --bin pc --match 'sub_005C4DB0'
// bin: pc
// va: 0x005C4DB0
// unit: byte twin of xb 0x00197F70 (sub_00197F70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001704C0 (Proto 0x001704C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005C4DB0 (Proto 0x00197F70, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005C4740(void);

class Class_005C4DB0
{
public:
    void sub_005C4DB0(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_005C4DB0::sub_005C4DB0(int a1)
{
    m_Field08 = a1;
    sub_005C4740();
}
