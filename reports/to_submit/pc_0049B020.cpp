// verify: python portal/verify.py reports/to_submit/pc_0049B020.cpp --va 0x0049B020 --bin pc --match 'sub_0049B020'
// bin: pc
// va: 0x0049B020
// what: Calls sub_00081DA0 on the member object pointer at +0x04 of the argument.
// how: twin
// unit: byte twin of xb 0x00077C50 (sub_00077C50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field04_0049B020
{
    void sub_004A5C50();
};

struct Wrapper_0049B020
{
    int m_Field00;
    Field04_0049B020* m_Field04; // +0x04
};

void __cdecl sub_0049B020(Wrapper_0049B020* wrapper)
{
    wrapper->m_Field04->sub_004A5C50();
}
