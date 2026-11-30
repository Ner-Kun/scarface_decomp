// verify: python portal/verify.py reports/to_submit/pc_005F8F20.cpp --va 0x005F8F20 --bin pc --match 'sub_005F8F20'
// bin: pc
// va: 0x005F8F20
// unit: same source as xb 0x001DFC90 (sub_001DFC90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005F8F20 (0x001DFC90, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005F8F20
{
public:
    bool sub_005F8F20();
    char m_pad00[0x60];
    unsigned char : 3;
    unsigned char m_Field60_bit3 : 1; // +0x60, bit 3
};

bool Class_005F8F20::sub_005F8F20()
{
    return m_Field60_bit3;
}
