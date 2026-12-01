// verify: python portal/verify.py reports/to_submit/pc_005C6150.cpp --va 0x005C6150 --bin pc --match 'vfunc_07@GenericMenuClient@@|vfunc_07@GenericMenuClient@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C6150
// unit: same source as xb 0x00198B50 (GenericMenuClient::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GenericMenuClient::vfunc_07 (0x00198B50, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GenericMenuClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
    int m_Field04; // +0x04
    char m_pad08[0x20];
    int m_Field28; // +0x28
    char m_pad2C[0xC];
    int m_Field38; // +0x38
};

int GenericMenuClient::vfunc_07()
{
    return *(int*)(m_Field04 + ((m_Field38 + m_Field28) * 4));
}
