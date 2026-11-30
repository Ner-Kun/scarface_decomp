// verify: python portal/verify.py reports/to_submit/pc_00572F40.cpp --va 0x00572F40 --bin pc --match 'sub_00572F40'
// bin: pc
// va: 0x00572F40
// unit: byte twin of xb 0x00164990 (sub_00164990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572F40 (0x00164990, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00572F40
{
public:
    int sub_00572F40();
    char m_pad00[0x158];
    int m_Field158; // +0x158
};

int Class_00572F40::sub_00572F40()
{
    return m_Field158;
}
