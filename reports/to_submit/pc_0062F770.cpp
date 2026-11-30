// verify: python portal/verify.py reports/to_submit/pc_0062F770.cpp --va 0x0062F770 --bin pc --match 'sub_0062F770'
// bin: pc
// va: 0x0062F770
// unit: byte twin of xb 0x00211080 (sub_00211080): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0062F770 (0x00211080, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field148
{
    void sub_004E4D50();
};

struct Field194
{
    void sub_004AC070();
};

class Class_0062F770
{
public:
    void sub_0062F770();
    char m_pad00[0x148];
    Field148 m_Field148; // +0x148
    char m_pad149[0x27];
    Field194 m_Field170; // +0x170
    char m_pad171[0x23];
    Field194 m_Field194; // +0x194
};

void Class_0062F770::sub_0062F770()
{
    m_Field194.sub_004AC070();
    m_Field170.sub_004AC070();
    m_Field148.sub_004E4D50();
}
