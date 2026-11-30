// verify: python portal/verify.py reports/to_submit/pc_00573270.cpp --va 0x00573270 --bin pc --match 'sub_00573270'
// bin: pc
// va: 0x00573270
// unit: byte twin of xb 0x00164CD0 (sub_00164CD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00573270 (0x00164CD0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00573270
{
public:
    int sub_00573270(int a1);
    char m_pad00[0x168];
    int m_Field168; // +0x168
};

int Class_00573270::sub_00573270(int a1)
{
    m_Field168 = a1;
    return a1;
}
