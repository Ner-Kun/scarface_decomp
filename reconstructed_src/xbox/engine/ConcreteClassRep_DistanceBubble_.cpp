// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_DistanceBubble_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<DistanceBubble>::vfunc_01 (0x001BFCF0, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new DistanceBubble for the class system: allocates 124 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// Same machine code as ConcreteClassRep<AITask_NearlyHitByCar>::vfunc_01 (0x0011B520), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<DistanceBubble>::vfunc_01 (0x001BFCF0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_001C2760(int, int);
};

extern "C" int __cdecl sub_000275B0(int, int);

class DistanceBubble;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<DistanceBubble>::vfunc_01()
{
    int t2;

    t2 = sub_000275B0(124, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_001C2760(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<DistanceBubble>::vfunc_02 (0x001BFD20, 70 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<DistanceBubble>::vfunc_02 (PC 0x005C1180), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_001BFD20.cpp --va 0x001BFD20 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VDistanceBubble@'
// bin: pc
// va: 0x001BFD20
// what: Registers the script class DistanceBubble: links it to its parent class, sets its group and type codes and adds its fields (0x73780).
// how: twin
// unit: byte twin of xb 0x001BFD20 (xb_001BFD20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_00436664[];
extern "C" char DAT_00437F64[];
extern "C" int DAT_00436684;
extern "C" int DAT_0043802C;
extern "C" int DAT_00438030;
extern "C" unsigned char DAT_0043668C;
extern "C" unsigned char DAT_00438034;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class DistanceBubble;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<DistanceBubble>::vfunc_02()
{
    sub_00070520(DAT_00436684, DAT_0043802C);
    DAT_00438030 = (int)DAT_00436664;
    DAT_00438034 = 0x16;
    DAT_0043668C = 0x16;
    sub_00073780((int)DAT_00437F64, 8, 0, 0, 0x68, 0, 0, 0, 0);
}

