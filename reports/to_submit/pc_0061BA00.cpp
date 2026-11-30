// verify: python portal/verify.py reports/to_submit/pc_0061BA00.cpp --va 0x0061BA00 --bin pc --match 'vfunc_04@VehicleDropObjectProperties@@|vfunc_04@VehicleDropObjectProperties@'
// bin: pc
// va: 0x0061BA00
// what: Vehicle drop-object properties: runs the base step, then sets the value at +0x44 to the value at +0x48 times a global scale.
// how: twin
// unit: same source as xb 0x00200700 (VehicleDropObjectProperties::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as VehicleDropObjectProperties::vfunc_05 (Proto 0x001C5130), which was matched first;
// its addresses and names were swapped for this function's.

// VehicleDropObjectProperties::vfunc_04 (Proto 0x00200700, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_007E00F8;
extern "C" void __stdcall sub_004444D0(int);

class VehicleDropObjectProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x40];
    float m_Field44; // +0x44
    float m_Field48; // +0x48
};

void VehicleDropObjectProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    m_Field44 = m_Field48 * DAT_007E00F8;
}
