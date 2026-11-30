// verify: python portal/verify.py reports/to_submit/pc_0059FAF0.cpp --va 0x0059FAF0 --bin pc --match 'vfunc_01@ExoticsHUD2@@|vfunc_01@ExoticsHUD2@'
// bin: pc
// va: 0x0059FAF0
// unit: byte twin of xb 0x0018C660 (ExoticsHUD2::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ExoticsHUD2::vfunc_00 (0x0018C650), which was matched first;
// its addresses and names were swapped for this function's.
// ExoticsHUD2::vfunc_01 (0x0018C660, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0059F3E0(int);
};

class ExoticsHUD2
{
public:
    virtual void vfunc_01();
};

void ExoticsHUD2::vfunc_01()
{
    ((Object*)(int)this + -100)->sub_0059F3E0(0);
}
