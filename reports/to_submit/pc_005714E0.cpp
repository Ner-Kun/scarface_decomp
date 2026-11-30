// verify: python portal/verify.py reports/to_submit/pc_005714E0.cpp --va 0x005714E0 --bin pc --match 'sub_005714E0'
// bin: pc
// va: 0x005714E0
// unit: byte twin of xb 0x001631D0 (sub_001631D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005714E0 (0x001631D0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    void sub_00401290();
};

extern "C" void __cdecl sub_00401290(void);

class Class_005714E0
{
public:
    void sub_005714E0();
    char m_pad00[0x14];
    Field14 m_Field14; // +0x14
};

void Class_005714E0::sub_005714E0()
{
    ::sub_00401290();
    m_Field14.sub_00401290();
}
