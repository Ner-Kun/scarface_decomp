// verify: python portal/verify.py reports/to_submit/pc_0041F040.cpp --va 0x0041F040 --bin pc --match 'sub_0041F040'
// bin: pc
// va: 0x0041F040
// unit: byte twin of xb 0x000E9E50 (sub_000E9E50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041F040 (0x000E9E50, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041F040
{
public:
    bool sub_0041F040(bool a1);
    char m_pad00[0x20];
    bool m_Field20; // +0x20
};

bool Class_0041F040::sub_0041F040(bool a1)
{
    m_Field20 = a1;
    return true;
}
