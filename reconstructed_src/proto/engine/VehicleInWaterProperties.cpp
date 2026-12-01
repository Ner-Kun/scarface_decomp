// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/VehicleInWaterProperties.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleInWaterProperties::vfunc_00 (0x001D1FF0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleInWaterProperties::vfunc_00 (0x001D1FF0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0041F710[];

class VehicleInWaterProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleInWaterProperties::vfunc_00()
{
    return DAT_0041F710;
}

// ============================================================================
// [VERIFIED] VehicleInWaterProperties::vfunc_05 (0x001D2000, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as VehicleInWaterProperties::vfunc_04 (PC 0x0062AF30), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_001D2000.cpp --va 0x001D2000 --bin pc --match 'vfunc_05@VehicleInWaterProperties@'
// bin: pc
// va: 0x001D2000
// what: VehicleInWaterProperties: base step, resolves BuoyancySuspensionProperties (0x200EA0) and BuoyancyFeedbackProperties (0x200F20), then 0xA8FF0 on +0x20.
// how: twin
// unit: byte twin of xb 0x0020D270 (xb_0020D270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_0009D060
{
public:
    void sub_0009D060();
    int m_Field00;
};
extern "C" char DAT_003A5C08[];
extern "C" char DAT_003A5BE8[];
extern "C" void __cdecl sub_001C58E0(const char* name, int* handle, Class_0009D060* target, const char* text);
extern "C" void __cdecl sub_001C5960(const char* name, int* handle, int* target, const char* text);

class VehicleInWaterProperties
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
    Class_0009D060 m_Field20;                    // +0x20
    int m_Field24;                               // +0x24
    char m_pad28[0x0C];
    const char* m_BuoyancySuspensionProperties;  // +0x34
    int m_Field38;                               // +0x38
    const char* m_BuoyancyFeedbackProperties;    // +0x3C
    int m_Field40;                               // +0x40
};

void VehicleInWaterProperties::vfunc_05(int a1)
{
    sub_00028C40(a1);
    sub_001C58E0(m_BuoyancySuspensionProperties, &m_Field38, &m_Field20, DAT_003A5C08);
    sub_001C5960(m_BuoyancyFeedbackProperties, &m_Field40, &m_Field24, DAT_003A5BE8);
    m_Field20.sub_0009D060();
}

