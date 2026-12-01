// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/VehicleExhaustProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleExhaustProperties::vfunc_00 (0x001D3EA0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleExhaustProperties::vfunc_00 (0x001D3EA0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_004215E8[];

class VehicleExhaustProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleExhaustProperties::vfunc_00()
{
    return DAT_004215E8;
}

// ============================================================================
// [VERIFIED] VehicleExhaustProperties::vfunc_01 (0x001D43B0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleExhaustProperties::vfunc_01 (0x001D43B0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003A82DC[];
extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_00029C00(void);

class VehicleExhaustProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleExhaustProperties* vfunc_01(int a1);
};

VehicleExhaustProperties* VehicleExhaustProperties::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003A82DC;
    sub_00029C00();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleExhaustProperties::vfunc_05 (0x001D5C50, 72 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as VehicleExhaustProperties::vfunc_04 (PC 0x0062F3E0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_001D5C50.cpp --va 0x001D5C50 --bin pc --match 'vfunc_05@VehicleExhaustProperties@'
// bin: pc
// va: 0x001D5C50
// what: VehicleExhaustProperties: base step (0x2B700), resolves NormalExhaustEffectName and FireExhaustEffectName (0x20FD30) into +0x28 / +0x2C, then 0x2A9290 on +0x20.
// how: twin
// unit: byte twin of xb 0x00210DA0 (xb_00210DA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_001B7A10
{
public:
    void sub_001B7A10();
    int m_Field00;
};
extern "C" char DAT_003A8948[];
extern "C" char DAT_003A8928[];
extern "C" void __cdecl sub_001D4C20(const char* name, int* handle, int* target, const char* text);

class VehicleExhaustProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);
    void sub_00028C40(int a1);   // the base class step
    char m_pad04[0x1C];
    Class_001B7A10 m_Field20;                // +0x20 (ExhaustLocatorJoint1 starts here)
    int m_Field24;                           // +0x24
    int m_Field28;                           // +0x28
    int m_Field2C;                           // +0x2C
    char m_pad30[0x10];
    const char* m_NormalExhaustEffectName;   // +0x40
    int m_Field44;                           // +0x44
    const char* m_FireExhaustEffectName;     // +0x48
    int m_Field4C;                           // +0x4C
};

void VehicleExhaustProperties::vfunc_05(int a1)
{
    sub_00028C40(a1);
    sub_001D4C20(m_NormalExhaustEffectName, &m_Field44, &m_Field28, DAT_003A8948);
    sub_001D4C20(m_FireExhaustEffectName, &m_Field4C, &m_Field2C, DAT_003A8928);
    m_Field20.sub_001B7A10();
}

