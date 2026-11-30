// verify: python portal/verify.py reports/to_submit/pc_004E8730.cpp --va 0x004E8730 --bin pc --match 'sub_004E8730'
// bin: pc
// va: 0x004E8730
// unit: byte twin of xb 0x00223FA0 (sub_00223FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E8730 (0x00223FA0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E8730
{
public:
    int sub_004E8730();
    char m_pad00[0x39C];
    int m_Field39C; // +0x39C
};

int Class_004E8730::sub_004E8730()
{
    return m_Field39C;
}
