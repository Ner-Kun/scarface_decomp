// verify: python portal/verify.py reports/to_submit/pc_004F88F0.cpp --va 0x004F88F0 --bin pc --match 'vfunc_08@GlanceAtOvertakingPed@@|vfunc_08@GlanceAtOvertakingPed@'
// bin: pc
// va: 0x004F88F0
// unit: byte twin of xb 0x000EFD20 (GlanceAtOvertakingPed::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GlanceAtOvertakingPed::vfunc_08 (0x000EFD20, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0072FA34;

class GlanceAtOvertakingPed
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
    virtual float vfunc_08();
};

float GlanceAtOvertakingPed::vfunc_08()
{
    return DAT_0072FA34;
}
