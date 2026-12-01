// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, audio/ConcreteClassRep_SoundPoiObject_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<SoundPoiObject>::vfunc_01 (0x001D7030, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new SoundPoiObject for the class system: allocates 140 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// Same machine code as ConcreteClassRep<AITask_AvoidIncomingCar>::vfunc_01 (0x0011B4D0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<SoundPoiObject>::vfunc_01 (0x001D7030, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_001D7E80(int, int);
};

extern "C" int __cdecl sub_000275B0(int, int);

class SoundPoiObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<SoundPoiObject>::vfunc_01()
{
    int t2;

    t2 = sub_000275B0(140, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_001D7E80(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<SoundPoiObject>::vfunc_02 (0x001D7100, 90 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Registers the script class SoundPoiObject: links it to its parent class, sets its group and adds its fields (0x1D7090, 0x73780).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_001D7100.cpp --va 0x001D7100 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VSoundPoiObject@'
// bin: xb
// va: 0x001D7100
// what: Registers the script class SoundPoiObject: links it to its parent class, sets its group and adds its fields (0x1D7090, 0x73780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char sub_001D7010[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0041B6B4[];
extern "C" char DAT_0043B668[];
extern "C" char DAT_0043B67C[];
extern "C" int DAT_0041B6D4;
extern "C" int DAT_0043B6B0;
extern "C" int DAT_0043B6B4;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_001D7090(int, int, int, int, int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class SoundPoiObject;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<SoundPoiObject>::vfunc_02()
{
    sub_00070520(DAT_0041B6D4, DAT_0043B6B0);
    DAT_0043B6B4 = (int)DAT_0041B6B4;
    sub_001D7090((int)DAT_0043B67C, (int)DAT_0039D520, (int)sub_001D7010, 2, 2, (int)DAT_0039D520);
    sub_00073780((int)DAT_0043B668, 8, 0, 0, 0x88, 0, 0, 0, 0);
}

