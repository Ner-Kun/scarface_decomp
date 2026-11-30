// verify: python portal/verify.py reports/to_submit/pc_0044DEC0.cpp --va 0x0044DEC0 --bin pc --match 'sub_0044DEC0'
// bin: pc
// va: 0x0044DEC0
// unit: byte twin of xb 0x00034A60 (sub_00034A60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044DEC0 (0x00034A60, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0044DEC0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
    void sub_0044DEC0(int a1, int a2, int a3, int a4);
    void sub_0044DA30(int, int, int, int);
    char m_pad04[0x8];
    short m_Field0C; // +0x0C
};

void Class_0044DEC0::sub_0044DEC0(int a1, int a2, int a3, int a4)
{
    sub_0044DA30(a1, m_Field0C, a2, a3);
    vfunc_04(a4);
}
