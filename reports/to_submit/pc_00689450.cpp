// verify: python portal/verify.py reports/to_submit/pc_00689450.cpp --va 0x00689450 --bin pc --match 'sub_00689450'
// bin: pc
// va: 0x00689450
// unit: byte twin of xb 0x00260600 (sub_00260600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00219E20 (Proto 0x00219E20), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00689450 (Proto 0x00260600, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076A21C[];
extern "C" void __cdecl sub_00688CE0(void);

class Class_00689450
{
public:
    Class_00689450* sub_00689450();
    int m_Field00; // +0x00
    char m_pad04[0x4C];
    int m_Field50; // +0x50
};

Class_00689450* Class_00689450::sub_00689450()
{
    sub_00688CE0();
    m_Field00 = (int)DAT_0076A21C;
    m_Field50 = 0;
    return this;
}
