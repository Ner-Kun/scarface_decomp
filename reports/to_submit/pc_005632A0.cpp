// verify: python portal/verify.py reports/to_submit/pc_005632A0.cpp --va 0x005632A0 --bin pc --match 'sub_005632A0'
// bin: pc
// va: 0x005632A0
// unit: byte twin of xb 0x00154540 (sub_00154540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00139200 (Proto 0x00139200), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005632A0 (Proto 0x00154540, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005632A0
{
public:
    int sub_005632A0();
    char m_pad00[0x288];
    int m_Field288; // +0x288
};

int Class_005632A0::sub_005632A0()
{
    return m_Field288;
}
