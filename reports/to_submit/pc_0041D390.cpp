// verify: python portal/verify.py reports/to_submit/pc_0041D390.cpp --va 0x0041D390 --bin pc --match 'sub_0041D390'
// bin: pc
// va: 0x0041D390
// unit: byte twin of xb 0x000E88B0 (sub_000E88B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041D390 (0x000E88B0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041D390
{
public:
    bool sub_0041D390(bool a1);
    char m_pad00[0x40];
    bool m_Field40; // +0x40
};

bool Class_0041D390::sub_0041D390(bool a1)
{
    m_Field40 = a1;
    return true;
}
