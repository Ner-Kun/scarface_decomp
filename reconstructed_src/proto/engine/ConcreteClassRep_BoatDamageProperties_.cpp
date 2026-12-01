// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/ConcreteClassRep_BoatDamageProperties_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<BoatDamageProperties>::vfunc_01 (0x001C8930, 43 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<MapHUD2>::vfunc_01 (Proto 0x0018BBD0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<BoatDamageProperties>::vfunc_01 (Proto 0x001C8930, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_001C6090(int, int);
};

extern "C" int __cdecl sub_00025140(int, int);

class BoatDamageProperties;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
};

template <> int ConcreteClassRep<BoatDamageProperties>::vfunc_01()
{
    int t2;

    t2 = sub_00025140(224, m_Field1C);
    if (t2) {
        return ((Object*)t2)->sub_001C6090(0, m_Field1C);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<BoatDamageProperties>::vfunc_02 (0x001C8960, 61 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<BoatDamageProperties>::vfunc_02 (PC 0x0061F8D0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_001C8960.cpp --va 0x001C8960 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VBoatDamageProperties@@@@'
// bin: pc
// va: 0x001C8960
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x00203F40 (xb_00203F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0041D598;
extern "C" int DAT_004214A4;
extern "C" int DAT_0041D59C;
extern "C" char DAT_00421480[];
extern "C" char DAT_0041D460[];
extern "C" void __cdecl sub_000660D0(int, int);
extern "C" void __cdecl sub_00069130(int, int, int, int, int, int, int, int, int);

class BoatDamageProperties;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<BoatDamageProperties>::vfunc_02()
{
    sub_000660D0(DAT_004214A4, DAT_0041D598);
    DAT_0041D59C = (int)DAT_00421480;
    sub_00069130((int)DAT_0041D460, 8, 0, 0, 220, 0, 0, 0, 0);
}

