// verify: python portal/verify.py reports/to_submit/pc_005A37D0.cpp --va 0x005A37D0 --bin pc --match 'sub_005A37D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A37D0
// unit: same source as xb 0x001930A0 (sub_001930A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0016E0B0 (Proto 0x0016E0B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005A37D0 (Proto 0x001930A0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074DD68[];

class Class_005A37D0
{
public:
    Class_005A37D0* sub_005A37D0();
    int m_Field00; // +0x00
    unsigned char m_Field04; // +0x04
};

Class_005A37D0* Class_005A37D0::sub_005A37D0()
{
    int t1;

    t1 = m_Field04 & 248;
    m_Field00 = (int)DAT_0074DD68;
    m_Field04 = (unsigned char)t1;
    return this;
}
