// verify: python portal/verify.py reports/to_submit/pc_00476090.cpp --va 0x00476090 --bin pc --match 'vfunc_08@SkidmarkPrimitive@renderer@@|vfunc_08@SkidmarkPrimitive@renderer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00476090
// unit: same source as xb 0x0005A8E0 (renderer::SkidmarkPrimitive::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// renderer::SkidmarkPrimitive::vfunc_08 (0x0005A8E0, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    int sub_006024A0();
};

extern "C" char DAT_008113F8[];
extern "C" bool DAT_008114E8;
extern "C" int __cdecl sub_0055F0D0(void);

namespace renderer {

class SkidmarkPrimitive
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
};

void SkidmarkPrimitive::vfunc_08()
{
    int r_edi, r_esi;

    if (DAT_008114E8) {
        r_edi = ((Object*)sub_0055F0D0())->sub_006024A0();
        r_esi = 0;
        do {
            ((Object*)*(int*)(((int)DAT_008113F8) + r_esi))->vfunc_00(r_edi);
            r_esi += 4;
        } while ((unsigned int)r_esi < (unsigned int)192);
    }
}

}
