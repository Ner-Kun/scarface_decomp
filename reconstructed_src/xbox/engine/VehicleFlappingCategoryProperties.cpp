// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/VehicleFlappingCategoryProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleFlappingCategoryProperties::vfunc_00 (0x0020D410, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns VehicleFlappingCategoryProperties's static class record (ConcreteClassRep<VehicleFlappingCategoryProperties>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleFlappingCategoryProperties::vfunc_00 (0x0020D410, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0044779C[];

class VehicleFlappingCategoryProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleFlappingCategoryProperties::vfunc_00()
{
    return DAT_0044779C;
}

// ============================================================================
// [VERIFIED] VehicleFlappingCategoryProperties::vfunc_01 (0x0020D8C0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: VehicleFlappingCategoryProperties's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleFlappingCategoryProperties::vfunc_01 (0x0020D8C0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003CD994[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0002C720(void);

class VehicleFlappingCategoryProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleFlappingCategoryProperties* vfunc_01(int a1);
};

VehicleFlappingCategoryProperties* VehicleFlappingCategoryProperties::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003CD994;
    sub_0002C720();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleFlappingCategoryProperties::vfunc_04 (0x0020D8F0, 123 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: VehicleFlappingCategoryProperties: base step; handle +0x54 = the VehicleFlappingPhysicsProperties named by physicsPropertiesName; +0x20 = its +0x20 or 0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0020D8F0.cpp --va 0x0020D8F0 --bin xb --match 'vfunc_04@VehicleFlappingCategoryProperties@'
// bin: xb
// va: 0x0020D8F0
// what: VehicleFlappingCategoryProperties: base step; handle +0x54 = the VehicleFlappingPhysicsProperties named by physicsPropertiesName; +0x20 = its +0x20 or 0.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class VehicleFlappingPhysicsProperties : public ScriptObject
{
public:
    char m_pad04[0x1C];
    int m_Field20;   // +0x20
};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // finds a script object by name
extern "C" VehicleFlappingPhysicsProperties* __cdecl sub_0002AC90(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_00098B90
{
public:
    void sub_00098B90(ScriptObject* object);
    int m_Field00;
};

class VehicleFlappingCategoryProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x1C];
    int* m_Field20;                        // +0x20
    char m_pad24[0x2C];
    const char* m_physicsPropertiesName;   // +0x50
    Class_00098B90 m_Field54;              // +0x54
};

void VehicleFlappingCategoryProperties::vfunc_04(int a1)
{
    sub_0002B700(a1);
    int* properties = 0;
    if (m_physicsPropertiesName && *m_physicsPropertiesName) {
        ScriptObject* object = sub_0002B770(m_physicsPropertiesName, 0);
        VehicleFlappingPhysicsProperties* found = dynamic_cast<VehicleFlappingPhysicsProperties*>(object);
        m_Field54.sub_00098B90(found);
        if (sub_0002AC90(m_Field54.m_Field00)) {
            properties = &sub_0002AC90(m_Field54.m_Field00)->m_Field20;
        }
    }
    m_Field20 = properties;
}

