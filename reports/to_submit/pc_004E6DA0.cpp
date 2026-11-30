// verify: python portal/verify.py reports/to_submit/pc_004E6DA0.cpp --va 0x004E6DA0 --bin pc --match 'sub_004E6DA0'
// bin: pc
// va: 0x004E6DA0
// unit: byte twin of xb 0x0017E700 (sub_0017E700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D5260 (Proto 0x000D5260), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004E6DA0 (Proto 0x0017E700, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E6DA0
{
public:
    void* sub_004E6DA0();
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
};

void* Class_004E6DA0::sub_004E6DA0()
{
    return &m_Field1C;
}
