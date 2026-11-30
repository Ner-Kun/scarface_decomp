// verify: python portal/verify.py reports/to_submit/pc_0041D490.cpp --va 0x0041D490 --bin pc --match 'sub_0041D490'
// bin: pc
// va: 0x0041D490
// unit: byte twin of xb 0x000E89B0 (sub_000E89B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041D490 (0x000E89B0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041D490
{
public:
    bool sub_0041D490(bool a1);
    char m_pad00[0x71];
    bool m_Field71; // +0x71
};

bool Class_0041D490::sub_0041D490(bool a1)
{
    m_Field71 = a1;
    return true;
}
