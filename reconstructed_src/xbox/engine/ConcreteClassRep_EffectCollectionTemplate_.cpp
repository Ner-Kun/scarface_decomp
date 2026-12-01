// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_EffectCollectionTemplate_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<EffectCollectionTemplate>::vfunc_01 (0x00211F70, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new EffectCollectionTemplate for the class system: allocates 40 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// Same machine code as ConcreteClassRep<VehicleAITask>::vfunc_01 (0x0014A150), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<EffectCollectionTemplate>::vfunc_01 (0x00211F70, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_002121D0(int, int);
};

extern "C" int __cdecl sub_000275B0(int, int);

class EffectCollectionTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<EffectCollectionTemplate>::vfunc_01()
{
    int t2;

    t2 = sub_000275B0(40, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_002121D0(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<EffectCollectionTemplate>::vfunc_02 (0x00211FA0, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<CharacterDynamicAnimationTemplate>::vfunc_02 (PC 0x00617710), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00211FA0.cpp --va 0x00211FA0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VCharacterDynamicAnimationTemplate@@@@'
// bin: pc
// va: 0x00211FA0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x001FCE00 (xb_001FCE00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0044BAC0;
extern "C" int DAT_0041C030;
extern "C" int DAT_0044BAC4;
extern "C" char DAT_0041C010[];
extern "C" char DAT_0044BBEC[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class EffectCollectionTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<EffectCollectionTemplate>::vfunc_02()
{
    sub_00070520(DAT_0041C030, DAT_0044BAC0);
    DAT_0044BAC4 = (int)DAT_0041C010;
    sub_00073780((int)DAT_0044BBEC, 8, 0, 0, 36, 0, 0, 0, 0);
}

