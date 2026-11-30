// verify: python portal/verify.py reports/to_submit/pc_004797A0.cpp --va 0x004797A0 --bin pc --match 'sub_004797A0'
// bin: pc
// va: 0x004797A0
// unit: same source as xb 0x0005E450 (sub_0005E450): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004797A0 (0x0005E450, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB8
{
    void sub_00479640();
};

class Class_004797A0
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
    virtual void vfunc_08(int);
    void sub_004797A0();
    void sub_00473D40(int);
    char m_pad04[0x7C];
    unsigned char m_Field80; // +0x80
    char m_pad81[0x27];
    float m_FieldA8; // +0xA8
    bool m_FieldAC; // +0xAC
    char m_padAD[0xB];
    FieldB8* m_FieldB8; // +0xB8
    FieldB8* m_FieldBC; // +0xBC
};

void Class_004797A0::sub_004797A0()
{
    vfunc_08(1);
    sub_00473D40(0);
    m_FieldA8 = 0.0f;
    m_FieldAC = false;
    m_FieldB8->sub_00479640();
    if (m_FieldBC) {
        m_FieldBC->sub_00479640();
    }
    m_Field80 &= 191;
}
