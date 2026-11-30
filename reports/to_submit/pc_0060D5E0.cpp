// verify: python portal/verify.py reports/to_submit/pc_0060D5E0.cpp --va 0x0060D5E0 --bin pc --match 'sub_0060D5E0'
// bin: pc
// va: 0x0060D5E0
// unit: byte twin of xb 0x001F2A00 (sub_001F2A00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060D5E0 (0x001F2A00, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073BB24[];
extern "C" void __stdcall sub_004453D0(int, int, int);

class Class_0060D5E0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int);
    int sub_0060D5E0();
    char m_pad04[0x14C];
    int m_Field150; // +0x150
};

int Class_0060D5E0::sub_0060D5E0()
{
    int r_eax;

    r_eax = m_Field150;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 212);
        sub_004453D0((int)DAT_0073BB24, 0, r_eax);
        r_eax = vfunc_04(0);
    }
    return r_eax;
}
