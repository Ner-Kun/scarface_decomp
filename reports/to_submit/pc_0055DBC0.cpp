// verify: python portal/verify.py reports/to_submit/pc_0055DBC0.cpp --va 0x0055DBC0 --bin pc --match 'sub_0055DBC0'
// bin: pc
// va: 0x0055DBC0
// unit: byte twin of xb 0x0014F210 (sub_0014F210): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00132970 (Proto 0x00132970), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0055DBC0 (Proto 0x0014F210, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0055DBC0
{
public:
    int sub_0055DBC0();
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
    int m_FieldB0; // +0xB0
};

int Class_0055DBC0::sub_0055DBC0()
{
    m_FieldAC = 0;
    m_FieldB0 = 0;
    return 0;
}
