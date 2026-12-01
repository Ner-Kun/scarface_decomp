// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/ConcreteClassRep_VehicleAI_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<VehicleAI>::vfunc_01 (0x0012D840, 40 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<GameSetObject>::vfunc_01 (Proto 0x0002AD30), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<VehicleAI>::vfunc_01 (Proto 0x0012D840, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0012D9E0(int, int);
};

extern "C" int __cdecl sub_00025140(int, int);

class VehicleAI;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
};

template <> int ConcreteClassRep<VehicleAI>::vfunc_01()
{
    int t2;

    t2 = sub_00025140(48, m_Field1C);
    if (t2) {
        return ((Object*)t2)->sub_0012D9E0(0, m_Field1C);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<VehicleAI>::vfunc_02 (0x0012D870, 92 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<VehicleAI>::vfunc_02 (0x0014A0E0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_0012D870.cpp --va 0x0012D870 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VVehicleAI@'
// bin: xb
// va: 0x0012D870
// what: Registers the script class VehicleAI: links it to its parent class, sets its group and adds its fields (0x73780, 0x11BCB0).
// unit: twin of 0x00024EF0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char sub_0012DBA0[];
extern "C" char DAT_0037CD30[];
extern "C" char DAT_003F6D24[];
extern "C" char DAT_0040953C[];
extern "C" char DAT_00409548[];
extern "C" char DAT_0040955C[];
extern "C" int DAT_003F6D48;
extern "C" int DAT_00409588;
extern "C" int DAT_0040958C;
extern "C" void __cdecl sub_000660D0(int, int);
extern "C" void __cdecl sub_00069130(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_0011C0F0(int, int, int, int, int, int, int);

class VehicleAI;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<VehicleAI>::vfunc_02()
{
    sub_000660D0(DAT_003F6D48, DAT_00409588);
    DAT_0040958C = (int)DAT_003F6D24;
    sub_00069130((int)DAT_0040955C, 2, 0, 0, 0x20, 0, 0, 0, 0);
    sub_0011C0F0((int)DAT_0040953C, (int)DAT_00409548, (int)DAT_0037CD30, (int)sub_0012DBA0, 3, 3, (int)DAT_0037CD30);
}

