// verify: python portal/verify.py reports/to_submit/pc_0041CF90.cpp --va 0x0041CF90 --bin pc --match 'sub_0041CF90'
// bin: pc
// va: 0x0041CF90
// unit: byte twin of xb 0x000E8540 (sub_000E8540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041CF90 (0x000E8540, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041CF90
{
public:
    bool sub_0041CF90(bool a1);
    char m_pad00[0x1C];
    bool m_Field1C; // +0x1C
};

bool Class_0041CF90::sub_0041CF90(bool a1)
{
    m_Field1C = a1;
    return true;
}
