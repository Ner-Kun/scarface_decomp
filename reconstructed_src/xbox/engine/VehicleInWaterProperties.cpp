// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/VehicleInWaterProperties.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleInWaterProperties::vfunc_00 (0x0020D260, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns VehicleInWaterProperties's static class record (ConcreteClassRep<VehicleInWaterProperties>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleInWaterProperties::vfunc_00 (0x0020D260, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00445D74[];

class VehicleInWaterProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleInWaterProperties::vfunc_00()
{
    return DAT_00445D74;
}

// ============================================================================
// [VERIFIED] VehicleInWaterProperties::vfunc_04 (0x0020D270, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as VehicleInWaterProperties::vfunc_04 (PC 0x0062AF30), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_0020D270.cpp --va 0x0020D270 --bin pc --match 'vfunc_04@VehicleInWaterProperties@'
// bin: pc
// va: 0x0020D270
// what: VehicleInWaterProperties: base step, resolves BuoyancySuspensionProperties (0x200EA0) and BuoyancyFeedbackProperties (0x200F20), then 0xA8FF0 on +0x20.
// how: twin
// unit: byte twin of xb 0x0020D270 (xb_0020D270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_000A8FF0
{
public:
    void sub_000A8FF0();
    int m_Field00;
};
extern "C" char DAT_003CBDE0[];
extern "C" char DAT_003CBDC0[];
extern "C" void __cdecl sub_00200EA0(const char* name, int* handle, Class_000A8FF0* target, const char* text);
extern "C" void __cdecl sub_00200F20(const char* name, int* handle, int* target, const char* text);

class VehicleInWaterProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x1C];
    Class_000A8FF0 m_Field20;                    // +0x20
    int m_Field24;                               // +0x24
    char m_pad28[0x0C];
    const char* m_BuoyancySuspensionProperties;  // +0x34
    int m_Field38;                               // +0x38
    const char* m_BuoyancyFeedbackProperties;    // +0x3C
    int m_Field40;                               // +0x40
};

void VehicleInWaterProperties::vfunc_04(int a1)
{
    sub_0002B700(a1);
    sub_00200EA0(m_BuoyancySuspensionProperties, &m_Field38, &m_Field20, DAT_003CBDE0);
    sub_00200F20(m_BuoyancyFeedbackProperties, &m_Field40, &m_Field24, DAT_003CBDC0);
    m_Field20.sub_000A8FF0();
}

