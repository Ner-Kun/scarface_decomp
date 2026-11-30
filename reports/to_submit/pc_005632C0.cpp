// verify: python portal/verify.py reports/to_submit/pc_005632C0.cpp --va 0x005632C0 --bin pc --match 'sub_005632C0'
// bin: pc
// va: 0x005632C0
// unit: byte twin of xb 0x00154570 (sub_00154570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00139230 (Proto 0x00139230), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005632C0 (Proto 0x00154570, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005632C0
{
public:
    void sub_005632C0();
    char m_pad00[0x1F9];
    bool m_Field1F9; // +0x1F9
};

void Class_005632C0::sub_005632C0()
{
    m_Field1F9 = true;
}
