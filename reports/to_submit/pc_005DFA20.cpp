// verify: python portal/verify.py reports/to_submit/pc_005DFA20.cpp --va 0x005DFA20 --bin pc --match 'sub_005DFA20'
// bin: pc
// va: 0x005DFA20
// unit: byte twin of xb 0x001C8810 (sub_001C8810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00192000 (Proto 0x00192000), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005DFA20 (Proto 0x001C8810, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DFA20
{
public:
    int sub_005DFA20();
    char m_pad00[0x8C];
    int m_Field8C; // +0x8C
};

int Class_005DFA20::sub_005DFA20()
{
    return m_Field8C;
}
