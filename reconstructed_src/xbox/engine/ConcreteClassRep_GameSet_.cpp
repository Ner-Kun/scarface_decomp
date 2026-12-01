// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_GameSet_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<GameSet>::vfunc_01 (0x0002D620, 60 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Makes one GameSet: takes 0x40 bytes from the allocator named at +0x28 (0x275B0), runs the base set-up (0x29850); 0 if none.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0002D620.cpp --va 0x0002D620 --bin xb --match 'vfunc_01@?$ConcreteClassRep@VGameSet@@@'
// bin: xb
// va: 0x0002D620
// what: Makes one GameSet: takes 0x40 bytes from the allocator named at +0x28 (0x275B0), runs the base set-up (0x29850); 0 if none.
// unit: twin of 0x0011E640 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" short DAT_0041B448;
extern "C" unsigned short DAT_0041B44C;
extern "C" void* __cdecl sub_000275B0(unsigned int size, int allocator);

// What is made (no layout known beyond what this function sets).
struct Made
{
    Made* sub_00029850(int a1, int a2, int a3, unsigned short a4);   // the base set-up
    int m_Field00;               // +0x00
    char m_pad04[0x3C];
    int m_Field40;               // +0x40
};

class GameSet;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01();
    char m_pad04[0x24];
    signed char m_Field28;       // +0x28: which allocator the class's objects come from
};

template <> Made* ConcreteClassRep<GameSet>::vfunc_01()
{
    Made* made = (Made*)sub_000275B0(0x40, m_Field28);
    if (made) {
        return made->sub_00029850(0, m_Field28, DAT_0041B448, DAT_0041B44C);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<GameSet>::vfunc_02 (0x0002D6E0, 66 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<GameGroup>::vfunc_02 (0x0002D2E0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<GameSet>::vfunc_02 (0x0002D6E0, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0039D520[];
extern "C" int DAT_0041B7C8;
extern "C" int DAT_0041B7CC;
extern "C" char DAT_0041B824[];
extern "C" char DAT_0041B82C[];
extern "C" char DAT_0041B86C[];
extern "C" int DAT_0041B88C;
extern "C" char sub_00012A40[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00216BF0(int, int, int, int, int, int, int);

class GameSet;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<GameSet>::vfunc_02()
{
    sub_00070520(DAT_0041B88C, DAT_0041B7C8);
    DAT_0041B7CC = (int)DAT_0041B86C;
    sub_00216BF0((int)DAT_0041B824, (int)DAT_0041B82C, (int)DAT_0039D520, (int)sub_00012A40, 2, 2, (int)DAT_0039D520);
}

