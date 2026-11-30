// verify: python portal/verify.py reports/to_submit/pc_004DC1F0.cpp --va 0x004DC1F0 --bin pc --match 'vfunc_02@VehiclePropellerBehaviour@@|vfunc_02@VehiclePropellerBehaviour@'
// bin: pc
// va: 0x004DC1F0
// unit: same source as xb 0x000B7130 (VehiclePropellerBehaviour::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as VehiclePropellerBehaviour::vfunc_02 (Proto 0x000A9800), which was matched first;
// its addresses and names were swapped for this function's.

// VehiclePropellerBehaviour::vfunc_02 (Proto 0x000B7130, 54 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004ACC50(int);
    void sub_004AD050(int);
    void sub_004ADAE0(int);
};

class VehiclePropellerBehaviour
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    void sub_004DB510();
    char m_pad04[0x4];
    Field08 m_Field08; // +0x08
    char m_pad09[0x1F];
    float m_Field28; // +0x28
};

void VehiclePropellerBehaviour::vfunc_02()
{
    m_Field08.sub_004ACC50(1);
    m_Field08.sub_004AD050(0);
    m_Field08.sub_004ADAE0(0x3F800000);
    m_Field28 = 0.0f;
    sub_004DB510();
}
