// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_VehicleSirenTemplate_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<VehicleSirenTemplate>::vfunc_01 (0x002083D0, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new VehicleSirenTemplate for the class system: allocates 164 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// Same machine code as ConcreteClassRep<MissionFailHUD>::vfunc_01 (0x001BF580), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<VehicleSirenTemplate>::vfunc_01 (0x002083D0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0020E760(int, int);
};

extern "C" int __cdecl sub_000275B0(int, int);

class VehicleSirenTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<VehicleSirenTemplate>::vfunc_01()
{
    int t2;

    t2 = sub_000275B0(164, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_0020E760(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<VehicleSirenTemplate>::vfunc_02 (0x00208400, 87 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<VehicleSirenTemplate>::vfunc_02 (PC 0x00624B20), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00208400.cpp --va 0x00208400 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VVehicleSirenTemplate@@@@'
// bin: pc
// va: 0x00208400
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// how: twin
// unit: byte twin of xb 0x00208400 (xb_00208400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_00447840;
extern "C" int DAT_00444688;
extern "C" int DAT_00447844;
extern "C" char DAT_00444668[];
extern "C" char DAT_00445FB8[];
extern "C" char DAT_00445FC8[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class VehicleSirenTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<VehicleSirenTemplate>::vfunc_02()
{
    sub_00070520(DAT_00444688, DAT_00447840);
    DAT_00447844 = (int)DAT_00444668;
    sub_00073780((int)DAT_00445FC8, 8, 0, 0, 48, 0, 0, 0, 0);
    sub_00073780((int)DAT_00445FB8, 16, 0, 0, 156, 0, 0, 0, 0);
}

