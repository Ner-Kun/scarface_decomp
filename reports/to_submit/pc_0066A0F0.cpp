// verify: python portal/verify.py reports/to_submit/pc_0066A0F0.cpp --va 0x0066A0F0 --bin pc --match 'vfunc_21@SimpleFrameController@pure3d@@|vfunc_21@SimpleFrameController@pure3d@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0066A0F0
// unit: same source as xb 0x00273520 (pure3d::SimpleFrameController::vfunc_21): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::SimpleFrameController::vfunc_21 (Proto 0x002252A0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::SimpleFrameController::vfunc_21 (Proto 0x00273520, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class SimpleFrameController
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
    virtual int vfunc_21();
};

int SimpleFrameController::vfunc_21()
{
    int r_ecx, t1;

    r_ecx = (int)this;
    if (!*(int*)(r_ecx + 20)) {
        t1 = *(int*)(r_ecx + 48);
        if (!*(int*)(r_ecx + 48)) goto L_1B;
        r_ecx = 0;
        r_ecx = !*(bool*)(t1 + 20);
        return r_ecx;
    }
L_1B:
    return *(int*)(r_ecx + 24);
}

}
