// verify: python portal/verify.py reports/to_submit/pc_006300E0.cpp --va 0x006300E0 --bin pc --match 'vfunc_11@WheeledVehicleTemplate@@|vfunc_11@WheeledVehicleTemplate@'
// bin: pc
// va: 0x006300E0
// what: Wheeled vehicle template: refreshes the object looked up from field 0xFC, then runs the shared vehicle-template version of this step.
// how: twin
// unit: byte twin of xb 0x00211960 (WheeledVehicleTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// WheeledVehicleTemplate::vfunc_11 (0x00211960, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0062F770();
};

extern "C" int __cdecl sub_00443A00(int);

class WheeledVehicleTemplate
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
    void sub_0062D870();
    char m_pad04[0xF8];
    int m_FieldFC; // +0xFC
};

void WheeledVehicleTemplate::vfunc_11()
{
    ((Object*)sub_00443A00(m_FieldFC))->sub_0062F770();
    sub_0062D870();
}
