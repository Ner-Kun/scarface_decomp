// verify: python portal/verify.py reports/to_submit/pc_0058B1C0.cpp --va 0x0058B1C0 --bin pc --match 'sub_0058B1C0'
// bin: pc
// va: 0x0058B1C0
// unit: byte twin of xb 0x0017B160 (sub_0017B160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0015AC60 (Proto 0x0015AC60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0058B1C0 (Proto 0x0017B160, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_004BF590(int);

class Class_0058B1C0
{
public:
    Class_0058B1C0* sub_0058B1C0(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

Class_0058B1C0* Class_0058B1C0::sub_0058B1C0(int a1)
{
    sub_004BF590(a1);
    m_Field04 = 0;
    return this;
}
