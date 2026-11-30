// verify: python portal/verify.py reports/to_submit/pc_00572F30.cpp --va 0x00572F30 --bin pc --match 'sub_00572F30'
// bin: pc
// va: 0x00572F30
// unit: same source as xb 0x00164980 (sub_00164980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00572F30 (0x00164980, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00572F30
{
public:
    int sub_00572F30(int a1);
    char m_pad00[0x158];
    int m_Field158; // +0x158
};

int Class_00572F30::sub_00572F30(int a1)
{
    m_Field158 = a1;
    return a1;
}
