// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/VehicleCameraProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleCameraProperties::vfunc_00 (0x0020F030, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns VehicleCameraProperties's static class record (ConcreteClassRep<VehicleCameraProperties>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleCameraProperties::vfunc_00 (0x0020F030, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00447CCC[];

class VehicleCameraProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleCameraProperties::vfunc_00()
{
    return DAT_00447CCC;
}

// ============================================================================
// [VERIFIED] VehicleCameraProperties::vfunc_01 (0x0020F550, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: VehicleCameraProperties's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleCameraProperties::vfunc_01 (0x0020F550, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003CE6BC[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0002C720(void);

class VehicleCameraProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleCameraProperties* vfunc_01(int a1);
};

VehicleCameraProperties* VehicleCameraProperties::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003CE6BC;
    sub_0002C720();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleCameraProperties::vfunc_04 (0x00210EF0, 86 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: VehicleCameraProperties: base step; clears handle +0x3C, then (CategoryProperties set) points it at the object 0x2B9E0 gives, cast, and looks it up.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00210EF0.cpp --va 0x00210EF0 --bin xb --match 'vfunc_04@VehicleCameraProperties@'
// bin: xb
// va: 0x00210EF0
// what: VehicleCameraProperties: base step; clears handle +0x3C, then (CategoryProperties set) points it at the object 0x2B9E0 gives, cast, and looks it up.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class VehicleCameraCategoryProperties : public ScriptObject
{
public:

};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // finds a script object by name
extern "C" VehicleCameraCategoryProperties* __cdecl sub_0002AC90(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_00098B90
{
public:
    void sub_00098B90(ScriptObject* object);
    int m_Field00;
};

extern "C" ScriptObject* __cdecl sub_0002B9E0(int id);

class VehicleCameraProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x34];
    int m_CategoryProperties;    // +0x38
    Class_00098B90 m_Field3C;    // +0x3C
};

void VehicleCameraProperties::vfunc_04(int a1)
{
    sub_0002B700(a1);
    Class_00098B90& handle = m_Field3C;
    int id = m_CategoryProperties;
    handle.sub_00098B90(0);
    if (id) {
        ScriptObject* object = sub_0002B9E0(id);
        VehicleCameraCategoryProperties* found = dynamic_cast<VehicleCameraCategoryProperties*>(object);
        handle.sub_00098B90(found);
        sub_0002AC90(handle.m_Field00);
    }
}

