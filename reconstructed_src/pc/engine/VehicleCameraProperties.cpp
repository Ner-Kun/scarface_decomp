// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleCameraProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleCameraProperties::vfunc_00 (0x0062D6B0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleCameraProperties::vfunc_00 (0x0062D6B0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082DED4[];

class VehicleCameraProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleCameraProperties::vfunc_00()
{
    return DAT_0082DED4;
}

// ============================================================================
// [VERIFIED] VehicleCameraProperties::vfunc_01 (0x0062DAA0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleCameraProperties::vfunc_01 (0x0062DAA0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062D6A0(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleCameraProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleCameraProperties* vfunc_01(int a1);
};

VehicleCameraProperties* VehicleCameraProperties::vfunc_01(int a1)
{
    sub_0062D6A0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleCameraProperties::vfunc_04 (0x0062F540, 86 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 | 1 external relocation(s) unchecked
// What it does: VehicleCameraProperties: base step; clears handle +0x3C, then (CategoryProperties set) points it at the object 0x2B9E0 gives, cast, and looks it up.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0062F540.cpp --va 0x0062F540 --bin pc --match 'vfunc_04@VehicleCameraProperties@'
// bin: pc
// va: 0x0062F540
// what: VehicleCameraProperties: base step; clears handle +0x3C, then (CategoryProperties set) points it at the object 0x2B9E0 gives, cast, and looks it up.
// how: twin
// unit: byte twin of xb 0x00210EF0 (xb_00210EF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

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
extern "C" VehicleCameraCategoryProperties* __cdecl sub_00443A00(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_004BF5B0
{
public:
    void sub_004BF5B0(ScriptObject* object);
    int m_Field00;
};

extern "C" ScriptObject* __cdecl sub_004447B0(int id);

class VehicleCameraProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x34];
    int m_CategoryProperties;    // +0x38
    Class_004BF5B0 m_Field3C;    // +0x3C
};

void VehicleCameraProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    Class_004BF5B0& handle = m_Field3C;
    int id = m_CategoryProperties;
    handle.sub_004BF5B0(0);
    if (id) {
        ScriptObject* object = sub_004447B0(id);
        VehicleCameraCategoryProperties* found = dynamic_cast<VehicleCameraCategoryProperties*>(object);
        handle.sub_004BF5B0(found);
        sub_00443A00(handle.m_Field00);
    }
}

