// verify: python portal/verify.py reports/to_submit/pc_0062A920.cpp --va 0x0062A920 --bin pc --match 'vfunc_04@VehicleDamageTransmitProperties@@|vfunc_04@VehicleDamageTransmitProperties@'
// bin: pc
// va: 0x0062A920
// what: Runs the base properties class's version of this step, then updates its member object at +0x20.
// how: twin
// unit: same source as xb 0x0020EF10 (VehicleDamageTransmitProperties::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as BoatPitchClampProperties::vfunc_04 (0x00200E50), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleDamageTransmitProperties::vfunc_04 (0x0020EF10, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_005E1BB0();
};

extern "C" void __stdcall sub_004444D0(int);

class VehicleDamageTransmitProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x1C];
    Field20 m_Field20; // +0x20
};

void VehicleDamageTransmitProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    m_Field20.sub_005E1BB0();
}
