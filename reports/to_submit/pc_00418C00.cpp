// verify: python portal/verify.py reports/to_submit/pc_00418C00.cpp --va 0x00418C00 --bin pc --match 'vfunc_12@DramaticCameraAction@@|vfunc_12@DramaticCameraAction@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00418C00
// unit: same source as xb 0x000E4C30 (DramaticCameraAction::vfunc_12): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// DramaticCameraAction::vfunc_12 (0x000E4C30, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_00562440();
    int sub_0055EFB0();
};

extern "C" int DAT_008251A8;

class DramaticCameraAction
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
    virtual int vfunc_12(int a1);
};

int DramaticCameraAction::vfunc_12(int a1)
{
    return !((Object*)((Object*)DAT_008251A8)->sub_0055EFB0())->sub_00562440();
}
