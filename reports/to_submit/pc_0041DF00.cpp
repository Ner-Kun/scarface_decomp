// verify: python portal/verify.py reports/to_submit/pc_0041DF00.cpp --va 0x0041DF00 --bin pc --match 'sub_0041DF00'
// bin: pc
// va: 0x0041DF00
// unit: byte twin of xb 0x000E9170 (sub_000E9170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041DF00 (0x000E9170, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041DF00
{
public:
    bool sub_0041DF00(bool a1);
    char m_pad00[0x38];
    bool m_Field38; // +0x38
};

bool Class_0041DF00::sub_0041DF00(bool a1)
{
    m_Field38 = a1;
    return true;
}
