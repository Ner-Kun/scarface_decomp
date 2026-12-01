// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/VehicleExhaustProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleExhaustProperties::vfunc_00 (0x0020EFB0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns VehicleExhaustProperties's static class record (ConcreteClassRep<VehicleExhaustProperties>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleExhaustProperties::vfunc_00 (0x0020EFB0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00447C48[];

class VehicleExhaustProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleExhaustProperties::vfunc_00()
{
    return DAT_00447C48;
}

// ============================================================================
// [VERIFIED] VehicleExhaustProperties::vfunc_01 (0x0020F4C0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: VehicleExhaustProperties's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleExhaustProperties::vfunc_01 (0x0020F4C0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003CE554[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0002C720(void);

class VehicleExhaustProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleExhaustProperties* vfunc_01(int a1);
};

VehicleExhaustProperties* VehicleExhaustProperties::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003CE554;
    sub_0002C720();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleExhaustProperties::vfunc_04 (0x00210DA0, 72 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as VehicleExhaustProperties::vfunc_04 (PC 0x0062F3E0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00210DA0.cpp --va 0x00210DA0 --bin pc --match 'vfunc_04@VehicleExhaustProperties@'
// bin: pc
// va: 0x00210DA0
// what: VehicleExhaustProperties: base step (0x2B700), resolves NormalExhaustEffectName and FireExhaustEffectName (0x20FD30) into +0x28 / +0x2C, then 0x2A9290 on +0x20.
// how: twin
// unit: byte twin of xb 0x00210DA0 (xb_00210DA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_002A9290
{
public:
    void sub_002A9290();
    int m_Field00;
};
extern "C" char DAT_003CEBF0[];
extern "C" char DAT_003CEBD0[];
extern "C" void __cdecl sub_0020FD30(const char* name, int* handle, int* target, const char* text);

class VehicleExhaustProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x1C];
    Class_002A9290 m_Field20;                // +0x20 (ExhaustLocatorJoint1 starts here)
    int m_Field24;                           // +0x24
    int m_Field28;                           // +0x28
    int m_Field2C;                           // +0x2C
    char m_pad30[0x10];
    const char* m_NormalExhaustEffectName;   // +0x40
    int m_Field44;                           // +0x44
    const char* m_FireExhaustEffectName;     // +0x48
    int m_Field4C;                           // +0x4C
};

void VehicleExhaustProperties::vfunc_04(int a1)
{
    sub_0002B700(a1);
    sub_0020FD30(m_NormalExhaustEffectName, &m_Field44, &m_Field28, DAT_003CEBF0);
    sub_0020FD30(m_FireExhaustEffectName, &m_Field4C, &m_Field2C, DAT_003CEBD0);
    m_Field20.sub_002A9290();
}

