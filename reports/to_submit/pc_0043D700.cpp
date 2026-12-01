// verify: python portal/verify.py reports/to_submit/pc_0043D700.cpp --va 0x0043D700 --bin pc --match 'vfunc_01@MovieRenderLoop@@|vfunc_01@MovieRenderLoop@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043D700
// unit: same source as xb 0x000288A0 (MovieRenderLoop::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MovieRenderLoop::vfunc_01 (0x000288A0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class MovieRenderLoop
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void MovieRenderLoop::vfunc_01()
{
    m_Field08 -= 1;
    if (!m_Field08) {
        vfunc_03(1);
    }
}
