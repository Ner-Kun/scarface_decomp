// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/WheelDamageProperties.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WheelDamageProperties::vfunc_04 (0x0062F960, 115 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4 | 1 external relocation(s) unchecked
// What it does: WheelDamageProperties: base step; handle +0x54 = the ParticleEffectTemplate named by DestroyEffectName; +0x4C = its +0x24 or 0; then 0xC0380 on +0x20.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0062F960.cpp --va 0x0062F960 --bin pc --match 'vfunc_04@WheelDamageProperties@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0062F960
// what: WheelDamageProperties: base step; handle +0x54 = the ParticleEffectTemplate named by DestroyEffectName; +0x4C = its +0x24 or 0; then 0xC0380 on +0x20.
// how: twin
// unit: same source as xb 0x00211250 (xb_00211250): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class ParticleEffectTemplate : public ScriptObject
{
public:
    char m_pad04[0x20];
    int m_Field24;   // +0x24
};

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // finds a script object by name
extern "C" ParticleEffectTemplate* __cdecl sub_00443A00(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_004BF5B0
{
public:
    void sub_004BF5B0(ScriptObject* object);
    int m_Field00;
};

class Class_004E4250
{
public:
    void sub_004E4250();
    int m_Field00;
};

class WheelDamageProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x1C];
    Class_004E4250 m_Field20;          // +0x20 (MaxDamageValue starts here)
    char m_pad24[0x28];
    int* m_Field4C;                    // +0x4C
    const char* m_DestroyEffectName;   // +0x50
    Class_004BF5B0 m_Field54;          // +0x54
};

void WheelDamageProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    int* effect = 0;
    if (m_DestroyEffectName && *m_DestroyEffectName) {
        ScriptObject* object = sub_00444540(m_DestroyEffectName, 0);
        ParticleEffectTemplate* found = dynamic_cast<ParticleEffectTemplate*>(object);
        m_Field54.sub_004BF5B0(found);
        if (sub_00443A00(m_Field54.m_Field00)) {
            effect = &sub_00443A00(m_Field54.m_Field00)->m_Field24;
        }
    }
    m_Field4C = effect;
    m_Field20.sub_004E4250();
}

// ============================================================================
// [VERIFIED] WheelDamageProperties::vfunc_00 (0x0062FD90, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// WheelDamageProperties::vfunc_00 (0x0062FD90, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082DFB0[];

class WheelDamageProperties
{
public:
    virtual void* vfunc_00();
};

void* WheelDamageProperties::vfunc_00()
{
    return DAT_0082DFB0;
}

