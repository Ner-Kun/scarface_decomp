// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/ConcreteClassRep_HitsHUD_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<HitsHUD>::vfunc_01 (0x001BCC60, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new HitsHUD for the class system: allocates 172 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// Same machine code as ConcreteClassRep<InventoryOwner>::vfunc_01 (0x0017AA50), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<HitsHUD>::vfunc_01 (0x001BCC60, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_001905A0(int, int);
};

extern "C" int __cdecl sub_000275B0(int, int);

class HitsHUD;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<HitsHUD>::vfunc_01()
{
    int t2;

    t2 = sub_000275B0(172, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_001905A0(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<HitsHUD>::vfunc_02 (0x001BCC90, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<HitsHUD>::vfunc_02 (PC 0x005D0E30), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_001BCC90.cpp --va 0x001BCC90 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VHitsHUD@'
// bin: pc
// va: 0x001BCC90
// what: Registers the script class HitsHUD: links it to its parent class, sets its group and type codes and adds its fields (0x73780).
// how: twin
// unit: byte twin of xb 0x001BCC90 (xb_001BCC90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_004362C4[];
extern "C" char DAT_00436664[];
extern "C" int DAT_0043631C;
extern "C" int DAT_00436320;
extern "C" int DAT_00436684;
extern "C" unsigned char DAT_00436324;
extern "C" unsigned char DAT_0043668C;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class HitsHUD;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<HitsHUD>::vfunc_02()
{
    sub_00070520(DAT_00436684, DAT_0043631C);
    DAT_00436320 = (int)DAT_00436664;
    DAT_00436324 = 0x16;
    DAT_0043668C = 0x16;
    sub_00073780((int)DAT_004362C4, 6, 0, 0, 0xa8, 0, 0, 0, 0);
}

