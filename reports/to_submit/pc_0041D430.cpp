// verify: python portal/verify.py reports/to_submit/pc_0041D430.cpp --va 0x0041D430 --bin pc --match 'sub_0041D430'
// bin: pc
// va: 0x0041D430
// unit: byte twin of xb 0x000E8950 (sub_000E8950): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041D430 (0x000E8950, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041D430
{
public:
    bool sub_0041D430(bool a1);
    char m_pad00[0x60];
    bool m_Field60; // +0x60
};

bool Class_0041D430::sub_0041D430(bool a1)
{
    m_Field60 = a1;
    return true;
}
