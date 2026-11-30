// verify: python portal/verify.py reports/to_submit/pc_00449370.cpp --va 0x00449370 --bin pc --match 'sub_00449370'
// bin: pc
// va: 0x00449370
// unit: byte twin of xb 0x0002F8A0 (sub_0002F8A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00449370 (0x0002F8A0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00449370
{
public:
    Class_00449370* sub_00449370(int a1, int a2);
    unsigned short m_Field00; // +0x00
    char m_pad02[0x2];
    int m_Field04; // +0x04
};

Class_00449370* Class_00449370::sub_00449370(int a1, int a2)
{
    m_Field00 = (unsigned short)a2;
    m_Field04 = a1;
    return this;
}
