// verify: python portal/verify.py reports/to_submit/pc_004ACC00.cpp --va 0x004ACC00 --bin pc --match 'sub_004ACC00'
// bin: pc
// va: 0x004ACC00
// unit: byte twin of xb 0x00241970 (sub_00241970): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FCAB0 (Proto 0x001FCAB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004ACC00 (Proto 0x00241970, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004ACC00
{
public:
    Class_004ACC00* sub_004ACC00();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_004ACC00* Class_004ACC00::sub_004ACC00()
{
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    return this;
}
