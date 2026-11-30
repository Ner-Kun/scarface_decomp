// verify: python portal/verify.py reports/to_submit/pc_0059FAE0.cpp --va 0x0059FAE0 --bin pc --match 'vfunc_00@ExoticsHUD2@@|vfunc_00@ExoticsHUD2@'
// bin: pc
// va: 0x0059FAE0
// unit: byte twin of xb 0x0018C650 (ExoticsHUD2::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ExoticsHUD2::vfunc_00 (0x0018C650, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0059F240(int);
};

class ExoticsHUD2
{
public:
    virtual void vfunc_00();
};

void ExoticsHUD2::vfunc_00()
{
    ((Object*)(int)this + -100)->sub_0059F240(0);
}
