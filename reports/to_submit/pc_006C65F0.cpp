// verify: python portal/verify.py reports/to_submit/pc_006C65F0.cpp --va 0x006C65F0 --bin pc --match 'sub_006C65F0'
// bin: pc
// va: 0x006C65F0
// unit: byte twin of xb 0x002E9810 (sub_002E9810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_002E9670 (0x002E9670), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C65F0 (0x002E9810, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006631A0(int);
};

class Class_006C65F0
{
public:
    void sub_006C65F0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

void Class_006C65F0::sub_006C65F0()
{
    ((Object*)(int)this + 28)->sub_006631A0((int)(&m_Field04));
}
