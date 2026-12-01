// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/VehicleZonePhysicsProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleZonePhysicsProperties::vfunc_00 (0x0020D660, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns VehicleZonePhysicsProperties's static class record (ConcreteClassRep<VehicleZonePhysicsProperties>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleZonePhysicsProperties::vfunc_00 (0x0020D660, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_004478FC[];

class VehicleZonePhysicsProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleZonePhysicsProperties::vfunc_00()
{
    return DAT_004478FC;
}

// ============================================================================
// [VERIFIED] VehicleZonePhysicsProperties::vfunc_01 (0x0020DFD0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: VehicleZonePhysicsProperties's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleZonePhysicsProperties::vfunc_01 (0x0020DFD0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003CDD9C[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0002C720(void);

class VehicleZonePhysicsProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleZonePhysicsProperties* vfunc_01(int a1);
};

VehicleZonePhysicsProperties* VehicleZonePhysicsProperties::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003CDD9C;
    sub_0002C720();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleZonePhysicsProperties::vfunc_04 (0x0020E000, 105 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: VehicleZonePhysicsProperties: base step; points handle +0x4C at the StatePropPhysicsTemplate named by physicsTemplate; +0x34 = address of its +0x24.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0020E000.cpp --va 0x0020E000 --bin xb --match 'vfunc_04@VehicleZonePhysicsProperties@'
// bin: xb
// va: 0x0020E000
// what: VehicleZonePhysicsProperties: base step; points handle +0x4C at the StatePropPhysicsTemplate named by physicsTemplate; +0x34 = address of its +0x24.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class StatePropPhysicsTemplate : public ScriptObject
{
public:
    char m_pad04[0x20];
    int m_Field24;   // +0x24
};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // finds a script object by name
extern "C" StatePropPhysicsTemplate* __cdecl sub_0002AC90(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_00098B90
{
public:
    void sub_00098B90(ScriptObject* object);
    int m_Field00;
};

class VehicleZonePhysicsProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x30];
    int* m_Field34;                  // +0x34
    char m_pad38[0x10];
    const char* m_physicsTemplate;   // +0x48
    Class_00098B90 m_Field4C;        // +0x4C
};

void VehicleZonePhysicsProperties::vfunc_04(int a1)
{
    sub_0002B700(a1);
    if (m_physicsTemplate && *m_physicsTemplate) {
        ScriptObject* object = sub_0002B770(m_physicsTemplate, 0);
        StatePropPhysicsTemplate* found = dynamic_cast<StatePropPhysicsTemplate*>(object);
        m_Field4C.sub_00098B90(found);
        if (sub_0002AC90(m_Field4C.m_Field00)) {
            m_Field34 = &sub_0002AC90(m_Field4C.m_Field00)->m_Field24;
        }
    }
}

