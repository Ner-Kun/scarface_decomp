// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_BoundarySphere_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<BoundarySphere>::vfunc_01 (0x0014A6F0, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new BoundarySphere for the class system: allocates 120 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// Same machine code as ConcreteClassRep<AITask_ReactToDangerReaction>::vfunc_01 (0x0011BA70), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<BoundarySphere>::vfunc_01 (0x0014A6F0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0014A690(int, int);
};

extern "C" int __cdecl sub_000275B0(int, int);

class BoundarySphere;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<BoundarySphere>::vfunc_01()
{
    int t2;

    t2 = sub_000275B0(120, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_0014A690(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<BoundarySphere>::vfunc_02 (0x0014A720, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<BoundarySphere>::vfunc_02 (PC 0x005594F0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_0014A720.cpp --va 0x0014A720 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VBoundarySphere@@@@'
// bin: pc
// va: 0x0014A720
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x0014A720 (xb_0014A720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0042E3FC;
extern "C" int DAT_0041B6D4;
extern "C" int DAT_0042E400;
extern "C" char DAT_0041B6B4[];
extern "C" char DAT_0042E3A0[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class BoundarySphere;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<BoundarySphere>::vfunc_02()
{
    sub_00070520(DAT_0041B6D4, DAT_0042E3FC);
    DAT_0042E400 = (int)DAT_0041B6B4;
    sub_00073780((int)DAT_0042E3A0, 6, 0, 0, 116, 0, 0, 0, 0);
}

