// verify: python portal/verify.py reports/to_submit/pc_0055DBA0.cpp --va 0x0055DBA0 --bin pc --match 'sub_0055DBA0'
// bin: pc
// va: 0x0055DBA0
// unit: same source as xb 0x0014F1F0 (sub_0014F1F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00132950 (Proto 0x00132950), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0055DBA0 (Proto 0x0014F1F0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0055DBA0
{
public:
    int sub_0055DBA0();
    char m_pad00[0xBC];
    float m_FieldBC; // +0xBC
    char m_padC0[0x34];
    float m_FieldF4; // +0xF4
};

int Class_0055DBA0::sub_0055DBA0()
{
    if (m_FieldBC >= m_FieldF4) {
        return 1;
    }
    return 0;
}
