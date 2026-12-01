// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_InventoryOwner_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<InventoryOwner>::vfunc_01 (0x0017AA50, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new InventoryOwner for the class system: allocates 172 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// ConcreteClassRep<InventoryOwner>::vfunc_01 (0x0017AA50, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00171850(int, int);
};

extern "C" int __cdecl sub_000275B0(int, int);

class InventoryOwner;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<InventoryOwner>::vfunc_01()
{
    int t2;

    t2 = sub_000275B0(172, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_00171850(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<InventoryOwner>::vfunc_02 (0x0017AA80, 61 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<InventoryOwner>::vfunc_02 (PC 0x0058AA20), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_0017AA80.cpp --va 0x0017AA80 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VInventoryOwner@@@@'
// bin: pc
// va: 0x0017AA80
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x0017AA80 (xb_0017AA80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0043160C;
extern "C" int DAT_0041B8D8;
extern "C" int DAT_00431610;
extern "C" char DAT_0041B8B8[];
extern "C" char DAT_00431618[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class InventoryOwner;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<InventoryOwner>::vfunc_02()
{
    sub_00070520(DAT_0041B8D8, DAT_0043160C);
    DAT_00431610 = (int)DAT_0041B8B8;
    sub_00073780((int)DAT_00431618, 2, 0, 0, 168, 0, 0, 0, 0);
}

