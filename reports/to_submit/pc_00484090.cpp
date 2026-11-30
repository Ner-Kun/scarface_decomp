// verify: python portal/verify.py reports/to_submit/pc_00484090.cpp --va 0x00484090 --bin pc --match 'sub_00484090'
// bin: pc
// va: 0x00484090
// unit: byte twin of xb 0x000C6330 (sub_000C6330): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000C6320 (0x000C6320), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00484090 (0x000C6330, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field5C
{
    void sub_00483590();
};

class Class_00484090
{
public:
    void sub_00484090();
    char m_pad00[0x5C];
    Field5C* m_Field5C; // +0x5C
};

void Class_00484090::sub_00484090()
{
    m_Field5C->sub_00483590();
}
