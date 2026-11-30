// verify: python portal/verify.py reports/to_submit/pc_00401AD0.cpp --va 0x00401AD0 --bin pc --match 'sub_00401AD0'
// bin: pc
// va: 0x00401AD0
// unit: byte twin of xb 0x000CF250 (sub_000CF250): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401AD0 (0x000CF250, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00401AD0
{
public:
    int sub_00401AD0();
    char m_pad00[0x180];
    int m_Field180; // +0x180
};

int Class_00401AD0::sub_00401AD0()
{
    return m_Field180;
}
