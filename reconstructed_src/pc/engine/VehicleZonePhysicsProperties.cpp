// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleZonePhysicsProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleZonePhysicsProperties::vfunc_00 (0x0062B6E0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleZonePhysicsProperties::vfunc_00 (0x0062B6E0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082DB38[];

class VehicleZonePhysicsProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleZonePhysicsProperties::vfunc_00()
{
    return DAT_0082DB38;
}

// ============================================================================
// [VERIFIED] VehicleZonePhysicsProperties::vfunc_01 (0x0062C1E0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleZonePhysicsProperties::vfunc_01 (0x0062C1E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062B6D0(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleZonePhysicsProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleZonePhysicsProperties* vfunc_01(int a1);
};

VehicleZonePhysicsProperties* VehicleZonePhysicsProperties::vfunc_01(int a1)
{
    sub_0062B6D0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleZonePhysicsProperties::vfunc_04 (0x0062C200, 105 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 | 1 external relocation(s) unchecked
// What it does: VehicleZonePhysicsProperties: base step; points handle +0x4C at the StatePropPhysicsTemplate named by physicsTemplate; +0x34 = address of its +0x24.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0062C200.cpp --va 0x0062C200 --bin pc --match 'vfunc_04@VehicleZonePhysicsProperties@'
// bin: pc
// va: 0x0062C200
// what: VehicleZonePhysicsProperties: base step; points handle +0x4C at the StatePropPhysicsTemplate named by physicsTemplate; +0x34 = address of its +0x24.
// how: twin
// unit: byte twin of xb 0x0020E000 (xb_0020E000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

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

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // finds a script object by name
extern "C" StatePropPhysicsTemplate* __cdecl sub_00443A00(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_004BF5B0
{
public:
    void sub_004BF5B0(ScriptObject* object);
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
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x30];
    int* m_Field34;                  // +0x34
    char m_pad38[0x10];
    const char* m_physicsTemplate;   // +0x48
    Class_004BF5B0 m_Field4C;        // +0x4C
};

void VehicleZonePhysicsProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    if (m_physicsTemplate && *m_physicsTemplate) {
        ScriptObject* object = sub_00444540(m_physicsTemplate, 0);
        StatePropPhysicsTemplate* found = dynamic_cast<StatePropPhysicsTemplate*>(object);
        m_Field4C.sub_004BF5B0(found);
        if (sub_00443A00(m_Field4C.m_Field00)) {
            m_Field34 = &sub_00443A00(m_Field4C.m_Field00)->m_Field24;
        }
    }
}

