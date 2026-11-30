// verify: python portal/verify.py reports/to_submit/pc_00606230.cpp --va 0x00606230 --bin pc --match 'sub_00606230'
// bin: pc
// va: 0x00606230
// unit: same source as xb 0x001EBD30 (sub_001EBD30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001B20A0 (Proto 0x001B20A0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00606230 (Proto 0x001EBD30, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00606130(void);

class Class_00606230
{
public:
    void sub_00606230();
    char m_pad00[0x44];
    unsigned short m_Field44; // +0x44
    char m_pad46[0x4];
    unsigned short m_Field4A; // +0x4A
};

void Class_00606230::sub_00606230()
{
    m_Field44 = 0;
    m_Field4A = 0;
    sub_00606130();
}
