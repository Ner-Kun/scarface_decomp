// verify: python portal/verify.py reports/to_submit/pc_0062BCB0.cpp --va 0x0062BCB0 --bin pc --match 'vfunc_30@VehicleFlappingJointProperties@@|vfunc_30@VehicleFlappingJointProperties@'
// bin: pc
// va: 0x0062BCB0
// unit: byte twin of xb 0x0020DAA0 (VehicleFlappingJointProperties::vfunc_30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as VehicleFlappingJointProperties::vfunc_28 (Proto 0x001D27F0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleFlappingJointProperties::vfunc_30 (Proto 0x0020DAA0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_004CD930(int);
};

struct Field34
{
    void sub_004BF5B0(int);
};

class VehicleFlappingJointProperties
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    char m_pad04[0x1C];
    Field20 m_Field20; // +0x20
    char m_pad21[0x13];
    Field34 m_Field34; // +0x34
};

void VehicleFlappingJointProperties::vfunc_30()
{
    m_Field20.sub_004CD930(0);
    m_Field34.sub_004BF5B0(0);
}
