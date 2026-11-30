// verify: python portal/verify.py reports/to_submit/pc_00471460.cpp --va 0x00471460 --bin pc --match 'vfunc_09@PropRenderable@renderer@@|vfunc_09@PropRenderable@renderer@'
// bin: pc
// va: 0x00471460
// unit: byte twin of xb 0x00055D10 (renderer::PropRenderable::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::PropRenderable::vfunc_09 (0x00055D10, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int, int);
};

extern "C" int __stdcall sub_00473FC0(int);

namespace renderer {

class PropRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09(int a1);
};

void PropRenderable::vfunc_09(int a1)
{
    int t1;

    t1 = sub_00473FC0(0);
    if (t1) {
        ((Object*)t1)->vfunc_08(*(int*)(a1 + 8), 0);
    }
}

}
