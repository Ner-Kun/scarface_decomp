// verify: python portal/verify.py reports/to_submit/pc_004E8BC0.cpp --va 0x004E8BC0 --bin pc --match 'sub_004E8BC0'
// bin: pc
// va: 0x004E8BC0
// unit: byte twin of xb 0x002243D0 (sub_002243D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E8BC0 (0x002243D0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E8BC0
{
public:
    int sub_004E8BC0(int a1, int a2);
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
    char m_pad40[0x4];
    int m_Field44; // +0x44
};

int Class_004E8BC0::sub_004E8BC0(int a1, int a2)
{
    m_Field3C = a1;
    m_Field44 = a2;
    return a1;
}
