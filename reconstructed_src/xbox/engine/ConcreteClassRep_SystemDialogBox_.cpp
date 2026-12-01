// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_SystemDialogBox_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<SystemDialogBox>::vfunc_01 (0x001C3300, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new SystemDialogBox for the class system: allocates 1172 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// ConcreteClassRep<SystemDialogBox>::vfunc_01 (0x001C3300, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_001C3C30(int, int);
};

extern "C" int __cdecl sub_000275B0(int, int);

class SystemDialogBox;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<SystemDialogBox>::vfunc_01()
{
    int t2;

    t2 = sub_000275B0(1172, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_001C3C30(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<SystemDialogBox>::vfunc_02 (0x001C3440, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Registers the script class SystemDialogBox: links it to its parent class, sets its group and type code (7) and adds one field (0x1C33C0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_001C3440.cpp --va 0x001C3440 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VSystemDialogBox@@@'
// bin: xb
// va: 0x001C3440
// what: Registers the script class SystemDialogBox: links it to its parent class, sets its group and type code (7) and adds one field (0x1C33C0).
// unit: twin of 0x0002D2E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0039D520[];
extern "C" char DAT_00436664[];
extern "C" char DAT_00438528[];
extern "C" char DAT_00438538[];
extern "C" char sub_001C42C0[];
extern "C" int DAT_00436684;
extern "C" int DAT_0043849C;
extern "C" int DAT_004384A0;
extern "C" unsigned char DAT_004384A4;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_001C33C0(int, int, int, int, int, int, int);

class SystemDialogBox;

template <class T0> class ConcreteClassRep
{
public:
    void vfunc_02();
};

template <> void ConcreteClassRep<SystemDialogBox>::vfunc_02()
{
    sub_00070520(DAT_00436684, DAT_0043849C);
    DAT_004384A0 = (int)DAT_00436664;
    DAT_004384A4 = 7;
    sub_001C33C0((int)DAT_00438528, (int)DAT_00438538, (int)DAT_0039D520, (int)sub_001C42C0, 4, 0xA, (int)DAT_0039D520);
}

