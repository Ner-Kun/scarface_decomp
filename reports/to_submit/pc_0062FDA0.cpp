// verify: python portal/verify.py reports/to_submit/pc_0062FDA0.cpp --va 0x0062FDA0 --bin pc --match 'vfunc_04@WheeledVehicleLightsTemplate@@|vfunc_04@WheeledVehicleLightsTemplate@'
// bin: pc
// va: 0x0062FDA0
// unit: same source as xb 0x00211630 (WheeledVehicleLightsTemplate::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as RandomWaterObjectTemplate::vfunc_04 (0x00200C00), which was matched first;
// its addresses and names were swapped for this function's.
// WheeledVehicleLightsTemplate::vfunc_04 (0x00211630, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_005E1BB0();
};

extern "C" void __stdcall sub_004444D0(int);

class WheeledVehicleLightsTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x20];
    Field24 m_Field24; // +0x24
};

void WheeledVehicleLightsTemplate::vfunc_04(int a1)
{
    sub_004444D0(a1);
    m_Field24.sub_005E1BB0();
}
