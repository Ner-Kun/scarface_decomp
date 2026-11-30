// verify: python portal/verify.py reports/to_submit/pc_0041CF80.cpp --va 0x0041CF80 --bin pc --match 'sub_0041CF80'
// bin: pc
// va: 0x0041CF80
// unit: same source as xb 0x000E8530 (sub_000E8530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041CF80 (0x000E8530, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041CF80
{
public:
    bool sub_0041CF80(bool a1);
    char m_pad00[0x1D];
    bool m_Field1D; // +0x1D
};

bool Class_0041CF80::sub_0041CF80(bool a1)
{
    m_Field1D = a1;
    return true;
}
