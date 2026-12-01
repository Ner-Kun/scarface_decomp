// verify: python portal/verify.py reports/to_submit/pc_005B1460.cpp --va 0x005B1460 --bin pc --match 'vfunc_01@ViceCopHUD@@|vfunc_01@ViceCopHUD@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005B1460
// unit: same source as xb 0x001AE890 (ViceCopHUD::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// ViceCopHUD::vfunc_01 (0x001AE890, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int, int);
};

extern "C" char DAT_0074FDA4[];

class ViceCopHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void ViceCopHUD::vfunc_01()
{
    int r_ecx;

    r_ecx = (int)this;
    if (!(*(unsigned char*)(r_ecx + -8) & 16)) {
        if (!*(int*)(r_ecx + 24)) goto L_1C;
    }
    r_ecx = *(int*)(r_ecx + 24);
    ((Object*)r_ecx)->vfunc_03(0, (int)DAT_0074FDA4);
L_1C:
    ;
}
