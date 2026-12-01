// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ConcreteClassRep_StatePropSnapToWaterTemplate_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_01 (0x00609100, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<VehicleAITask>::vfunc_01 (0x0014A150), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_01 (0x00609100, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0060CC60(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class StatePropSnapToWaterTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(40, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_0060CC60(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_02 (0x00609130, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00609130.cpp --va 0x00609130 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VStatePropSnapToWaterTemplate@@@@'
// bin: pc
// va: 0x00609130
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x001EE7F0 (xb_001EE7F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082C5BC;
extern "C" int DAT_0082C0EC;
extern "C" int DAT_0082C5C0;
extern "C" char DAT_0082C0CC[];
extern "C" char DAT_007DD5CC[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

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
    sub_00492600(DAT_0082C0EC, DAT_0082C5BC);
    DAT_0082C5C0 = (int)DAT_0082C0CC;
    sub_00495A00((int)DAT_007DD5CC, 6, 0, 0, 36, 0, 0, 0, 0);
}

