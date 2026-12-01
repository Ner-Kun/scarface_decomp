// verify: python portal/verify.py reports/to_submit/pc_0051F6A0.cpp --va 0x0051F6A0 --bin pc --match 'vfunc_00@FloodFillFilterIsNotSurface@@|vfunc_00@FloodFillFilterIsNotSurface@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051F6A0
// unit: same source as xb 0x00116480 (FloodFillFilterIsNotSurface::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FloodFillFilterIsNotSurface::vfunc_00 (0x00116480, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004493F0();
};

class FloodFillFilterIsNotSurface
{
public:
    virtual bool vfunc_00(int a1);
    int m_Field04; // +0x04
};

bool FloodFillFilterIsNotSurface::vfunc_00(int a1)
{
    return ((Object*)a1)->sub_004493F0() != m_Field04;
}
