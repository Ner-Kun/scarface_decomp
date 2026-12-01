// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_CivilianInterior_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<CivilianInterior>::vfunc_01 (0x00179EA0, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new CivilianInterior for the class system: allocates 1072 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// Same machine code as ConcreteClassRep<CharacterObject>::vfunc_01 (0x00179120), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<CivilianInterior>::vfunc_01 (0x00179EA0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0016E070(int, int);
};

extern "C" int __cdecl sub_000275B0(int, int);

class CivilianInterior;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<CivilianInterior>::vfunc_01()
{
    int t2;

    t2 = sub_000275B0(1072, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_0016E070(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<CivilianInterior>::vfunc_02 (0x0017A530, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Registers the script class CivilianInterior: links it to its parent class, sets its group and type code (10) and adds one field (0x2169F0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0017A530.cpp --va 0x0017A530 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VCivilianInterior@@@'
// bin: xb
// va: 0x0017A530
// what: Registers the script class CivilianInterior: links it to its parent class, sets its group and type code (10) and adds one field (0x2169F0).
// unit: twin of 0x0002D2E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0039D520[];
extern "C" char DAT_00430D44[];
extern "C" char DAT_004310E8[];
extern "C" char DAT_004310FC[];
extern "C" char sub_0002E090[];
extern "C" int DAT_00430D64;
extern "C" int DAT_00430DBC;
extern "C" int DAT_00430DC0;
extern "C" unsigned char DAT_00430DC4;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_002169F0(int, int, int, int, int, int, int);

class CivilianInterior;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<CivilianInterior>::vfunc_02()
{
    sub_00070520(DAT_00430D64, DAT_00430DBC);
    DAT_00430DC0 = (int)DAT_00430D44;
    DAT_00430DC4 = 0xA;
    sub_002169F0((int)DAT_004310E8, (int)DAT_004310FC, (int)DAT_0039D520, (int)sub_0002E090, 2, 2, (int)DAT_0039D520);
}

