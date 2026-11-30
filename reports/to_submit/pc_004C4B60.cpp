// verify: python portal/verify.py reports/to_submit/pc_004C4B60.cpp --va 0x004C4B60 --bin pc --match 'sub_004C4B60'
// bin: pc
// va: 0x004C4B60
// unit: same source as xb 0x0009E400 (sub_0009E400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00092620 (Proto 0x00092620), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004C4B60 (Proto 0x0009E400, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004CCD80(void);

class Class_004C4B60
{
public:
    Class_004C4B60* sub_004C4B60();
    char m_pad00[0x14];
    float m_Field14; // +0x14
    float m_Field18; // +0x18
};

Class_004C4B60* Class_004C4B60::sub_004C4B60()
{
    sub_004CCD80();
    m_Field14 = 0.0f;
    m_Field18 = 0.0f;
    return this;
}
