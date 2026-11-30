// verify: python portal/verify.py reports/to_submit/pc_00476100.cpp --va 0x00476100 --bin pc --match 'vfunc_01@Skidmark@renderer@@|vfunc_01@Skidmark@renderer@'
// bin: pc
// va: 0x00476100
// unit: byte twin of xb 0x0005A930 (renderer::Skidmark::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::Skidmark::vfunc_01 (0x0005A930, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00427260(int);
};

namespace renderer {

class Skidmark
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1);
};

void Skidmark::vfunc_01(int a1)
{
    ((Object*)a1)->sub_00427260((int)this + 1596);
}

}
