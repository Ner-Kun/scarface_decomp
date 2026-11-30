// verify: python portal/verify.py reports/to_submit/pc_00434860.cpp --va 0x00434860 --bin pc --match 'sub_00434860'
// bin: pc
// va: 0x00434860
// unit: byte twin of xb 0x000216B0 (sub_000216B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00434860 (0x000216B0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field30
{
    void sub_004AC200();
};

struct Field5C
{
    void sub_005E1BB0();
};

class Class_00434860
{
public:
    void sub_00434860();
    char m_pad00[0x30];
    Field30 m_Field30; // +0x30
    char m_pad31[0x2B];
    Field5C m_Field5C; // +0x5C
};

void Class_00434860::sub_00434860()
{
    m_Field30.sub_004AC200();
    m_Field5C.sub_005E1BB0();
}
