// verify: python portal/verify.py reports/to_submit/pc_004E8BE0.cpp --va 0x004E8BE0 --bin pc --match 'sub_004E8BE0'
// bin: pc
// va: 0x004E8BE0
// unit: byte twin of xb 0x002243F0 (sub_002243F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E8BE0 (0x002243F0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E8BE0
{
public:
    int sub_004E8BE0();
    char m_pad00[0x3C4];
    int m_Field3C4; // +0x3C4
};

int Class_004E8BE0::sub_004E8BE0()
{
    return m_Field3C4;
}
