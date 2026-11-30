// verify: python portal/verify.py reports/to_submit/pc_0040F330.cpp --va 0x0040F330 --bin pc --match 'sub_0040F330'
// bin: pc
// va: 0x0040F330
// unit: byte twin of xb 0x000E7970 (sub_000E7970): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040F330 (0x000E7970, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040F330
{
public:
    bool sub_0040F330(int a1);
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

bool Class_0040F330::sub_0040F330(int a1)
{
    m_Field14 = a1;
    return true;
}
