// verify: python portal/verify.py reports/to_submit/pc_0046EC20.cpp --va 0x0046EC20 --bin pc --match 'sub_0046EC20'
// bin: pc
// va: 0x0046EC20
// unit: byte twin of xb 0x00053410 (sub_00053410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046EC20 (0x00053410, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0046CFF0();
};

class Class_0046EC20
{
public:
    void sub_0046EC20();
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

void Class_0046EC20::sub_0046EC20()
{
    ((Object*)*(int*)*(int*)(m_Field84 + 68))->sub_0046CFF0();
}
