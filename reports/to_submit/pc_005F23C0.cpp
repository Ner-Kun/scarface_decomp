// verify: python portal/verify.py reports/to_submit/pc_005F23C0.cpp --va 0x005F23C0 --bin pc --match 'sub_005F23C0'
// bin: pc
// va: 0x005F23C0
// unit: byte twin of xb 0x001D8F40 (sub_001D8F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005F23C0 (0x001D8F40, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005F23C0
{
public:
    bool sub_005F23C0();
    char m_pad00[0x77];
    unsigned char m_Field77_bit0 : 1; // +0x77, bit 0
};

bool Class_005F23C0::sub_005F23C0()
{
    return m_Field77_bit0;
}
