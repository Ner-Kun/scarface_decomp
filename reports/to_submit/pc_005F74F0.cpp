// verify: python portal/verify.py reports/to_submit/pc_005F74F0.cpp --va 0x005F74F0 --bin pc --match 'sub_005F74F0'
// bin: pc
// va: 0x005F74F0
// unit: byte twin of xb 0x001DE1B0 (sub_001DE1B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001A62B0 (Proto 0x001A62B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005F74F0 (Proto 0x001DE1B0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00447FE0();
};

class Class_005F74F0
{
public:
    int sub_005F74F0();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

int Class_005F74F0::sub_005F74F0()
{
    int t1;

    t1 = m_Field0C;
    if (m_Field0C) {
        return ((Object*)t1)->sub_00447FE0();
    }
    return 0;
}
