// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_VehicleAI_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<VehicleAI>::vfunc_01 (0x0014A0B0, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new VehicleAI for the class system: allocates 48 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// Same machine code as ConcreteClassRep<GameSetObject>::vfunc_01 (0x0002D730), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<VehicleAI>::vfunc_01 (0x0014A0B0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0014A210(int, int);
};

extern "C" int __cdecl sub_000275B0(int, int);

class VehicleAI;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<VehicleAI>::vfunc_01()
{
    int t2;

    t2 = sub_000275B0(48, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_0014A210(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<VehicleAI>::vfunc_02 (0x0014A0E0, 92 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Registers the script class VehicleAI: links it to its parent class, sets its group and adds its fields (0x73780, 0x11BCB0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0014A0E0.cpp --va 0x0014A0E0 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VVehicleAI@'
// bin: xb
// va: 0x0014A0E0
// what: Registers the script class VehicleAI: links it to its parent class, sets its group and adds its fields (0x73780, 0x11BCB0).
// unit: twin of 0x00024EF0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char sub_0014A3E0[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0041BDC0[];
extern "C" char DAT_0042E284[];
extern "C" char DAT_0042E290[];
extern "C" char DAT_0042E2A4[];
extern "C" int DAT_0041BDE0;
extern "C" int DAT_0042E2CC;
extern "C" int DAT_0042E2D0;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_0011BCB0(int, int, int, int, int, int, int);

class VehicleAI;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<VehicleAI>::vfunc_02()
{
    sub_00070520(DAT_0041BDE0, DAT_0042E2CC);
    DAT_0042E2D0 = (int)DAT_0041BDC0;
    sub_00073780((int)DAT_0042E2A4, 2, 0, 0, 0x20, 0, 0, 0, 0);
    sub_0011BCB0((int)DAT_0042E284, (int)DAT_0042E290, (int)DAT_0039D520, (int)sub_0014A3E0, 3, 3, (int)DAT_0039D520);
}

