// verify: python portal/verify.py reports/to_submit/pc_00568A40.cpp --va 0x00568A40 --bin pc --match 'sub_00568A40'
// bin: pc
// va: 0x00568A40
// unit: byte twin of xb 0x0015A660 (sub_0015A660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0013F220 (Proto 0x0013F220), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00568A40 (Proto 0x0015A660, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00568A40
{
public:
    bool sub_00568A40(bool a1);
    char m_pad00[0xBB];
    bool m_FieldBB; // +0xBB
};

bool Class_00568A40::sub_00568A40(bool a1)
{
    m_FieldBB = a1;
    return a1;
}
