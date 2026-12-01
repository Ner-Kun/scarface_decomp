// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_ShaftAndDiscMarker_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<ShaftAndDiscMarker>::vfunc_01 (0x001CF090, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new ShaftAndDiscMarker for the class system: allocates 224 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// ConcreteClassRep<ShaftAndDiscMarker>::vfunc_01 (0x001CF090, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_001CEE80(int, int);
};

extern "C" int __cdecl sub_000275B0(int, int);

class ShaftAndDiscMarker;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<ShaftAndDiscMarker>::vfunc_01()
{
    int t2;

    t2 = sub_000275B0(224, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_001CEE80(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<ShaftAndDiscMarker>::vfunc_02 (0x001CF0C0, 90 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<ShaftAndDiscMarker>::vfunc_02 (PC 0x005E7EA0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_001CF0C0.cpp --va 0x001CF0C0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VShaftAndDiscMarker@@@@'
// bin: pc
// va: 0x001CF0C0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// how: twin
// unit: byte twin of xb 0x001CF0C0 (xb_001CF0C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0043A244;
extern "C" int DAT_0043A218;
extern "C" int DAT_0043A248;
extern "C" char DAT_0043A1F8[];
extern "C" char DAT_0043A294[];
extern "C" char DAT_0043A2A0[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class ShaftAndDiscMarker;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<ShaftAndDiscMarker>::vfunc_02()
{
    sub_00070520(DAT_0043A218, DAT_0043A244);
    DAT_0043A248 = (int)DAT_0043A1F8;
    sub_00073780((int)DAT_0043A2A0, 2, 0, 0, 216, 0, 0, 0, 0);
    sub_00073780((int)DAT_0043A294, 4, 0, 0, 221, 0, 0, 0, 0);
}

