// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/VehiclePhysicsTemplate.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehiclePhysicsTemplate::vfunc_00 (0x0020D110, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns VehiclePhysicsTemplate's static class record (ConcreteClassRep<VehiclePhysicsTemplate>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehiclePhysicsTemplate::vfunc_00 (0x0020D110, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00445C40[];

class VehiclePhysicsTemplate
{
public:
    virtual void* vfunc_00();
};

void* VehiclePhysicsTemplate::vfunc_00()
{
    return DAT_00445C40;
}

// ============================================================================
// [VERIFIED] VehiclePhysicsTemplate::vfunc_04 (0x0020D120, 94 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as VehiclePhysicsTemplate::vfunc_04 (PC 0x0062AD70), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_0020D120.cpp --va 0x0020D120 --bin pc --match 'vfunc_04@VehiclePhysicsTemplate@'
// bin: pc
// va: 0x0020D120
// what: VehiclePhysicsTemplate: base step, resolves MaterialProperties, SimpleThrustProperties and DestroyPhysicsProperties, then 0xA6C40 on +0x24.
// how: twin
// unit: byte twin of xb 0x0020D120 (xb_0020D120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_000A6C40
{
public:
    void sub_000A6C40();
    int m_Field00;
};
extern "C" char DAT_003CD6F0[];
extern "C" char DAT_003CD6CC[];
extern "C" char DAT_003CD6A8[];
extern "C" void __cdecl sub_0020CEB0(const char* name, int* handle, int* target, const char* text);
extern "C" void __cdecl sub_0020CF30(const char* name, int* handle, int* target, const char* text);
extern "C" void __cdecl sub_0020CFB0(const char* name, int* handle, int* target, const char* text);

class VehiclePhysicsTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x20];
    Class_000A6C40 m_Field24;               // +0x24 (Gravity starts here)
    char m_pad28[0x0C];
    int m_Field34;                          // +0x34
    int m_Field38;                          // +0x38
    int m_Field3C;                          // +0x3C
    char m_pad40[0x14];
    const char* m_MaterialProperties;       // +0x54
    int m_Field58;                          // +0x58
    const char* m_SimpleThrustProperties;   // +0x5C
    int m_Field60;                          // +0x60
    char m_pad64[0x04];
    const char* m_DestroyPhysicsProperties; // +0x68
    int m_Field6C;                          // +0x6C
};

void VehiclePhysicsTemplate::vfunc_04(int a1)
{
    sub_0002B700(a1);
    sub_0020CEB0(m_MaterialProperties, &m_Field58, &m_Field34, DAT_003CD6F0);
    sub_0020CF30(m_SimpleThrustProperties, &m_Field60, &m_Field38, DAT_003CD6CC);
    sub_0020CFB0(m_DestroyPhysicsProperties, &m_Field6C, &m_Field3C, DAT_003CD6A8);
    m_Field24.sub_000A6C40();
}

