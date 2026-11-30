// verify: python portal/verify.py reports/to_submit/pc_0051F410.cpp --va 0x0051F410 --bin pc --match 'vfunc_00@FilterAnd@@|vfunc_00@FilterAnd@'
// bin: pc
// va: 0x0051F410
// unit: byte twin of xb 0x001161F0 (FilterAnd::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FilterAnd::vfunc_00 (0x001161F0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    virtual bool vfunc_00(int);
};

struct Field08
{
    virtual bool vfunc_00(int);
};

class FilterAnd
{
public:
    virtual int vfunc_00(int a1);
    Field04* m_Field04; // +0x04
    Field08* m_Field08; // +0x08
};

int FilterAnd::vfunc_00(int a1)
{
    if (m_Field04->vfunc_00(a1)) {
        if (!m_Field08->vfunc_00(a1)) goto L_2A;
        return 1;
    }
L_2A:
    return 0;
}
