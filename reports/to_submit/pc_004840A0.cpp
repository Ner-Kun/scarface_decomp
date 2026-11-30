// verify: python portal/verify.py reports/to_submit/pc_004840A0.cpp --va 0x004840A0 --bin pc --match 'sub_004840A0'
// bin: pc
// va: 0x004840A0
// unit: byte twin of xb 0x000C6340 (sub_000C6340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000C6320 (0x000C6320), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004840A0 (0x000C6340, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    void sub_004835C0();
};

class Class_004840A0
{
public:
    void sub_004840A0();
    char m_pad00[0x5C];
    Field5C* m_Field5C; // +0x5C
};

void Class_004840A0::sub_004840A0()
{
    m_Field5C->sub_004835C0();
}
