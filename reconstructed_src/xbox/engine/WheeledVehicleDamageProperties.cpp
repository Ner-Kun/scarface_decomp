// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/WheeledVehicleDamageProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WheeledVehicleDamageProperties::vfunc_00 (0x00211650, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns WheeledVehicleDamageProperties's static class record (ConcreteClassRep<WheeledVehicleDamageProperties>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// WheeledVehicleDamageProperties::vfunc_00 (0x00211650, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0044B024[];

class WheeledVehicleDamageProperties
{
public:
    virtual void* vfunc_00();
};

void* WheeledVehicleDamageProperties::vfunc_00()
{
    return DAT_0044B024;
}

// ============================================================================
// [VERIFIED] WheeledVehicleDamageProperties::vfunc_01 (0x00211740, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: WheeledVehicleDamageProperties's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// WheeledVehicleDamageProperties::vfunc_01 (0x00211740, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003CEF3C[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0020EDD0(void);

class WheeledVehicleDamageProperties
{
public:
    virtual void vfunc_00();
    virtual WheeledVehicleDamageProperties* vfunc_01(int a1);
};

WheeledVehicleDamageProperties* WheeledVehicleDamageProperties::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003CEF3C;
    sub_0020EDD0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] WheeledVehicleDamageProperties::vfunc_04 (0x00211A80, 124 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as WheeledVehicleDamageProperties::vfunc_04 (PC 0x00630220), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00211A80.cpp --va 0x00211A80 --bin pc --match 'vfunc_04@WheeledVehicleDamageProperties@'
// bin: pc
// va: 0x00211A80
// what: WheeledVehicleDamageProperties: base step (0x210580), resolves the skid-effect, lights and suspension-feedback names, then 0x2A9290 on +0xD4.
// how: twin
// unit: byte twin of xb 0x00211A80 (xb_00211A80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_002A9290
{
public:
    void sub_002A9290();
    int m_Field00;
};
extern "C" char DAT_003CF160[];
extern "C" char DAT_003CF140[];
extern "C" char DAT_003CF118[];
extern "C" void __cdecl sub_0020F9B0(const char* name, int* handle, int* target, const char* text);
extern "C" void __cdecl sub_002119A0(const char* name, int* handle, int* target, const char* text);
extern "C" void __cdecl sub_00200F20(const char* name, int* handle, int* target, const char* text);

class WheeledVehicleDamageProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_00210580(int a1);   // the base class step
    char m_pad04[0xD0];
    Class_002A9290 m_FieldD4;                     // +0xD4 (flippedOverDamageRate starts here)
    int m_FieldD8;                                // +0xD8
    int m_FieldDC;                                // +0xDC
    int m_FieldE0;                                // +0xE0
    const char* m_SkidEffectTriggerProperties;    // +0xE4
    int m_FieldE8;                                // +0xE8
    const char* m_WheeledLightsTemplate;          // +0xEC
    int m_FieldF0;                                // +0xF0
    const char* m_SuspensionFeedbackProperties;   // +0xF4
    int m_FieldF8;                                // +0xF8
};

void WheeledVehicleDamageProperties::vfunc_04(int a1)
{
    sub_00210580(a1);
    sub_0020F9B0(m_SkidEffectTriggerProperties, &m_FieldE8, &m_FieldD8, DAT_003CF160);
    sub_002119A0(m_WheeledLightsTemplate, &m_FieldF0, &m_FieldDC, DAT_003CF140);
    sub_00200F20(m_SuspensionFeedbackProperties, &m_FieldF8, &m_FieldE0, DAT_003CF118);
    m_FieldD4.sub_002A9290();
}

