// verify: python portal/verify.py reports/to_submit/pc_004F9110.cpp --va 0x004F9110 --bin pc --match 'vfunc_00@GlanceAtOvertakingPed@@|vfunc_00@GlanceAtOvertakingPed@'
// bin: pc
// va: 0x004F9110
// unit: byte twin of xb 0x000F0540 (GlanceAtOvertakingPed::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as GlanceAtOvertakingPed::vfunc_00 (Proto 0x000DCE50), which was matched first;
// its addresses and names were swapped for this function's.
// GlanceAtOvertakingPed::vfunc_00 (Proto 0x000F0540, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class GlanceAtOvertakingPed
{
public:
    virtual int vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07();
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

int GlanceAtOvertakingPed::vfunc_00()
{
    if (sub_00443A00(m_Field10)) {
        if (!vfunc_07()) goto L_25;
        return 1;
    }
L_25:
    return 0;
}
