// verify: python portal/verify.py reports/to_submit/pc_004F7AF0.cpp --va 0x004F7AF0 --bin pc --match 'vfunc_00@vxSplash@@|vfunc_00@vxSplash@'
// bin: pc
// va: 0x004F7AF0
// unit: byte twin of xb 0x002332C0 (vxSplash::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// vxSplash::vfunc_00 (0x002332C0, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_0073E7DC[];
extern "C" void __cdecl sub_0043CE70(int);

class vxSplash
{
public:
    virtual vxSplash* vfunc_00(int a1);
    int m_Field04; // +0x04
    char m_pad08[0x4];
    int m_Field0C; // +0x0C
};

vxSplash* vxSplash::vfunc_00(int a1)
{
    int t1, t3;

    t1 = m_Field04;
    *(int*)this = (int)DAT_0073E7DC;
    if (m_Field04) {
        sub_0043CE70(t1);
        m_Field04 = 0;
    }
    t3 = m_Field0C;
    if (m_Field0C) {
        ((Object*)t3)->vfunc_01();
        m_Field0C = 0;
    }
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}
