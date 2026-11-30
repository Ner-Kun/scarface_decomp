// verify: python portal/verify.py reports/to_submit/pc_00444D90.cpp --va 0x00444D90 --bin pc --match 'sub_00444D90'
// bin: pc
// va: 0x00444D90
// unit: byte twin of xb 0x0002BF50 (sub_0002BF50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00444D90 (0x0002BF50, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00444D90
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    void sub_00444D90(int a1);
    void sub_00444200();
    char m_pad04[0x1A];
    unsigned char m_Field1E; // +0x1E
};

void Class_00444D90::sub_00444D90(int a1)
{
    vfunc_03(a1);
    if (m_Field1E & 2) {
        sub_00444200();
    }
}
