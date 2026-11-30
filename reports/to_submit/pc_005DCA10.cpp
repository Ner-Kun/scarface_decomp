// verify: python portal/verify.py reports/to_submit/pc_005DCA10.cpp --va 0x005DCA10 --bin pc --match 'sub_005DCA10'
// bin: pc
// va: 0x005DCA10
// unit: byte twin of xb 0x001C5A40 (sub_001C5A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001905B0 (Proto 0x001905B0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005DCA10 (Proto 0x001C5A40, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field4C
{
    void sub_00652590();
};

class Class_005DCA10
{
public:
    void sub_005DCA10();
    char m_pad00[0x4C];
    Field4C* m_Field4C; // +0x4C
};

void Class_005DCA10::sub_005DCA10()
{
    m_Field4C->sub_00652590();
}
