// verify: python portal/verify.py reports/to_submit/pc_0041EAA0.cpp --va 0x0041EAA0 --bin pc --match 'sub_0041EAA0'
// bin: pc
// va: 0x0041EAA0
// unit: byte twin of xb 0x000E9A40 (sub_000E9A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D73C0 (Proto 0x000D73C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0041EAA0 (Proto 0x000E9A40, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006683B0(int);

class Class_0041EAA0
{
public:
    Class_0041EAA0* sub_0041EAA0(int a1);
    int m_Field00; // +0x00
};

Class_0041EAA0* Class_0041EAA0::sub_0041EAA0(int a1)
{
    m_Field00 = sub_006683B0(a1);
    return this;
}
