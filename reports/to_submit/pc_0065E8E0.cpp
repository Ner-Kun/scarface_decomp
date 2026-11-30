// verify: python portal/verify.py reports/to_submit/pc_0065E8E0.cpp --va 0x0065E8E0 --bin pc --match 'vfunc_29@d3dExtXboxControl@pure3d@@|vfunc_29@d3dExtXboxControl@pure3d@'
// bin: pc
// va: 0x0065E8E0
// unit: byte twin of xb 0x002A0F10 (pure3d::d3dExtXboxControl::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::d3dExtXboxControl::vfunc_29 (0x002A0F10, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007EC4B8;
extern "C" bool DAT_00830A27;
extern "C" bool DAT_00830A29;

namespace pure3d {

class d3dExtXboxControl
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
};

void d3dExtXboxControl::vfunc_29()
{
    DAT_007EC4B8 = true;
    DAT_00830A29 = false;
    DAT_00830A27 = false;
}

}
