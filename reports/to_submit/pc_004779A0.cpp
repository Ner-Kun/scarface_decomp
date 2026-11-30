// verify: python portal/verify.py reports/to_submit/pc_004779A0.cpp --va 0x004779A0 --bin pc --match 'sub_004779A0'
// bin: pc
// va: 0x004779A0
// unit: byte twin of xb 0x0005C790 (sub_0005C790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004779A0 (0x0005C790, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00473B70(void);

class Class_004779A0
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
    void sub_004779A0();
    void sub_00473AA0(int);
    void sub_00473D40(int);
};

void Class_004779A0::sub_004779A0()
{
    sub_00473B70();
    vfunc_08(1);
    sub_00473D40(0);
    sub_00473AA0(0x437A0000);
}
