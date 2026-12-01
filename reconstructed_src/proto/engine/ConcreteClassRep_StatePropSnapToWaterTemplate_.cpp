// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/ConcreteClassRep_StatePropSnapToWaterTemplate_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_01 (0x001B4810, 40 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<VehicleAITask>::vfunc_01 (Proto 0x0012D920), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_01 (Proto 0x001B4810, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_001B7A20(int, int);
};

extern "C" int __cdecl sub_00025140(int, int);

class StatePropSnapToWaterTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
};

template <> int ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_01()
{
    int t2;

    t2 = sub_00025140(40, m_Field1C);
    if (t2) {
        return ((Object*)t2)->sub_001B7A20(0, m_Field1C);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_02 (0x001B4840, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_02 (PC 0x00609130), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_001B4840.cpp --va 0x001B4840 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VStatePropSnapToWaterTemplate@@@@'
// bin: pc
// va: 0x001B4840
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x001EE7F0 (xb_001EE7F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_00417F38;
extern "C" int DAT_004179E4;
extern "C" int DAT_00417F3C;
extern "C" char DAT_004179C0[];
extern "C" char DAT_00417DE4[];
extern "C" void __cdecl sub_000660D0(int, int);
extern "C" void __cdecl sub_00069130(int, int, int, int, int, int, int, int, int);

class StatePropSnapToWaterTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_02()
{
    sub_000660D0(DAT_004179E4, DAT_00417F38);
    DAT_00417F3C = (int)DAT_004179C0;
    sub_00069130((int)DAT_00417DE4, 6, 0, 0, 36, 0, 0, 0, 0);
}

