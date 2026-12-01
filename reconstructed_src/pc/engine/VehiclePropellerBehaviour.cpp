// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehiclePropellerBehaviour.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehiclePropellerBehaviour::vfunc_00 (0x004DB4F0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehiclePropellerBehaviour::vfunc_00 (0x004DB4F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004DA790(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehiclePropellerBehaviour
{
public:
    virtual VehiclePropellerBehaviour* vfunc_00(int a1);
};

VehiclePropellerBehaviour* VehiclePropellerBehaviour::vfunc_00(int a1)
{
    sub_004DA790();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehiclePropellerBehaviour::vfunc_02 (0x004DC1F0, 53 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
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

