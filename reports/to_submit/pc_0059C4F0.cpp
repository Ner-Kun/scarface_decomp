// verify: python portal/verify.py reports/to_submit/pc_0059C4F0.cpp --va 0x0059C4F0 --bin pc --match 'vfunc_11@FireTemplate@@|vfunc_11@FireTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0059C4F0
// what: Fire template: if it was started, stops its member at +0x24 and clears the started flag.
// how: twin
// unit: same source as xb 0x00188910 (FireTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as FireTemplate::vfunc_12 (Proto 0x001667C0), which was matched first;
// its addresses and names were swapped for this function's.

// FireTemplate::vfunc_11 (Proto 0x00188910, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_004361F0();
};

class FireTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
    char m_pad23[0x1];
    Field24 m_Field24; // +0x24
};

void FireTemplate::vfunc_11()
{
    if (m_Field22) {
        m_Field24.sub_004361F0();
        m_Field22 = false;
    }
}
