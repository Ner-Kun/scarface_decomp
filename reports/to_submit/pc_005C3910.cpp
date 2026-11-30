// verify: python portal/verify.py reports/to_submit/pc_005C3910.cpp --va 0x005C3910 --bin pc --match 'vfunc_04@ErrorHandlerHUD@@|vfunc_04@ErrorHandlerHUD@'
// bin: pc
// va: 0x005C3910
// unit: byte twin of xb 0x001941E0 (ErrorHandlerHUD::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ErrorHandlerHUD::vfunc_04 (0x001941E0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082A2A8;
extern "C" void __stdcall sub_005A38A0(int);

class ErrorHandlerHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x64];
    int m_Field68; // +0x68
};

void ErrorHandlerHUD::vfunc_04(int a1)
{
    sub_005A38A0(a1);
    m_Field68 = DAT_0082A2A8;
}
