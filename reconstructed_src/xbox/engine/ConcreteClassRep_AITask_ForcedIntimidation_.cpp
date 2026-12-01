// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_AITask_ForcedIntimidation_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<AITask_ForcedIntimidation>::vfunc_01 (0x0011B730, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new AITask_ForcedIntimidation for the class system: allocates 92 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// Same machine code as ConcreteClassRep<ActivityTemplate>::vfunc_01 (0x0011ADD0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<AITask_ForcedIntimidation>::vfunc_01 (0x0011B730, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00126000(int, int);
};

extern "C" int __cdecl sub_000275B0(int, int);

class AITask_ForcedIntimidation;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<AITask_ForcedIntimidation>::vfunc_01()
{
    int t2;

    t2 = sub_000275B0(92, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_00126000(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<AITask_ForcedIntimidation>::vfunc_02 (0x0011C840, 70 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Registers the script class AITask_ForcedIntimidation: links it to its parent class, sets its group and adds one method (0x11BE20, method 0x125EE0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0011C840.cpp --va 0x0011C840 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VAITask_ForcedIntimidation@@@'
// bin: xb
// va: 0x0011C840
// what: Registers the script class AITask_ForcedIntimidation: links it to its parent class, sets its group and adds one method (0x11BE20, method 0x125EE0).
// unit: twin of 0x0002D2E0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0039D520[];
extern "C" char DAT_00428EA0[];
extern "C" char DAT_0042AE48[];
extern "C" char DAT_0042AE64[];
extern "C" int DAT_00428EC0;
extern "C" int DAT_00429440;
extern "C" int DAT_00429444;
extern "C" void __cdecl sub_00070520(int, int);

// The task has two parts with virtual functions (vtables 0x3AFB84 and 0x3AFB7C), so a pointer to one of
// its methods is two words: the function and a this-adjustment.
struct AITask_ForcedIntimidation_Part1 { int m_Field00; };
struct AITask_ForcedIntimidation_Part2 { int m_Field00; };

class AITask_ForcedIntimidation : public AITask_ForcedIntimidation_Part1, public AITask_ForcedIntimidation_Part2
{
public:
    void sub_00125EE0();
};

typedef void (AITask_ForcedIntimidation::*Method)();

extern "C" void __cdecl sub_0011BE20(int, int, int, Method, int, int, int);

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<AITask_ForcedIntimidation>::vfunc_02()
{
    sub_00070520(DAT_00428EC0, DAT_00429440);
    DAT_00429444 = (int)DAT_00428EA0;
    sub_0011BE20((int)DAT_0042AE48, (int)DAT_0042AE64, (int)DAT_0039D520, &AITask_ForcedIntimidation::sub_00125EE0, 3, 3, (int)DAT_0039D520);
}

