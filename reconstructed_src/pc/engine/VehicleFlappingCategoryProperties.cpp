// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleFlappingCategoryProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleFlappingCategoryProperties::vfunc_00 (0x0062B1F0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleFlappingCategoryProperties::vfunc_00 (0x0062B1F0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D9D8[];

class VehicleFlappingCategoryProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleFlappingCategoryProperties::vfunc_00()
{
    return DAT_0082D9D8;
}

// ============================================================================
// [VERIFIED] VehicleFlappingCategoryProperties::vfunc_01 (0x0062BAF0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleFlappingCategoryProperties::vfunc_01 (0x0062BAF0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062B1E0(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleFlappingCategoryProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleFlappingCategoryProperties* vfunc_01(int a1);
};

VehicleFlappingCategoryProperties* VehicleFlappingCategoryProperties::vfunc_01(int a1)
{
    sub_0062B1E0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleFlappingCategoryProperties::vfunc_04 (0x0062BB10, 122 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4 | 1 external relocation(s) unchecked
// What it does: VehicleFlappingCategoryProperties: base step; handle +0x54 = the VehicleFlappingPhysicsProperties named by physicsPropertiesName; +0x20 = its +0x20 or 0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0062BB10.cpp --va 0x0062BB10 --bin pc --match 'vfunc_04@VehicleFlappingCategoryProperties@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0062BB10
// what: VehicleFlappingCategoryProperties: base step; handle +0x54 = the VehicleFlappingPhysicsProperties named by physicsPropertiesName; +0x20 = its +0x20 or 0.
// how: twin
// unit: same source as xb 0x0020D8F0 (xb_0020D8F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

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

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // finds a script object by name
extern "C" VehicleFlappingPhysicsProperties* __cdecl sub_00443A00(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_004BF5B0
{
public:
    void sub_004BF5B0(ScriptObject* object);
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
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x1C];
    int* m_Field20;                        // +0x20
    char m_pad24[0x2C];
    const char* m_physicsPropertiesName;   // +0x50
    Class_004BF5B0 m_Field54;              // +0x54
};

void VehicleFlappingCategoryProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    int* properties = 0;
    if (m_physicsPropertiesName && *m_physicsPropertiesName) {
        ScriptObject* object = sub_00444540(m_physicsPropertiesName, 0);
        VehicleFlappingPhysicsProperties* found = dynamic_cast<VehicleFlappingPhysicsProperties*>(object);
        m_Field54.sub_004BF5B0(found);
        if (sub_00443A00(m_Field54.m_Field00)) {
            properties = &sub_00443A00(m_Field54.m_Field00)->m_Field20;
        }
    }
    m_Field20 = properties;
}

