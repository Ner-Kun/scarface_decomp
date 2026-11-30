// verify: python portal/verify.py reports/to_submit/pc_0044DE90.cpp --va 0x0044DE90 --bin pc --match 'vfunc_03@Path@@|vfunc_03@Path@'
// bin: pc
// va: 0x0044DE90
// unit: byte twin of xb 0x00034A30 (Path::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Path::vfunc_03 (0x00034A30, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Path
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, int a2, int a3);
    void sub_0044DA30(int, int, int, int);
    char m_pad04[0x8];
    short m_Field0C; // +0x0C
};

void Path::vfunc_03(int a1, int a2, int a3)
{
    vfunc_02();
    sub_0044DA30(a1, m_Field0C, a2, a3);
}
