// verify: python portal/verify.py reports/to_submit/pc_00606100.cpp --va 0x00606100 --bin pc --match 'sub_00606100'
// bin: pc
// va: 0x00606100
// unit: same source as xb 0x001EBC10 (sub_001EBC10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001B1F70 (Proto 0x001B1F70), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00606100 (Proto 0x001EBC10, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00606100
{
public:
    bool sub_00606100();
    char m_pad00[0x58];
    unsigned char : 1;
    unsigned char m_Field58_bit1 : 1; // +0x58, bit 1
};

bool Class_00606100::sub_00606100()
{
    return m_Field58_bit1;
}
