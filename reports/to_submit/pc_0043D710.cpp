// verify: python portal/verify.py reports/to_submit/pc_0043D710.cpp --va 0x0043D710 --bin pc --match 'vfunc_04@MovieRenderLoop@@|vfunc_04@MovieRenderLoop@'
// bin: pc
// va: 0x0043D710
// unit: byte twin of xb 0x000288B0 (MovieRenderLoop::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MovieRenderLoop::vfunc_04 (0x000288B0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05();
};

class MovieRenderLoop
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    unsigned char m_Field04; // +0x04
};

void MovieRenderLoop::vfunc_04(int a1)
{
    m_Field04 = ((Object*)a1)->vfunc_05();
}
