// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_FEScreenObject_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<FEScreenObject>::vfunc_01 (0x00025010, 72 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Makes one FEScreenObject: takes 0x44 bytes from the allocator named at +0x28 (0x275B0), runs the base set-up (0x28F70), sets the vtable; 0 if none.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00025010.cpp --va 0x00025010 --bin xb --match 'vfunc_01@?$ConcreteClassRep@VFEScreenObject@@@'
// bin: xb
// va: 0x00025010
// what: Makes one FEScreenObject: takes 0x44 bytes from the allocator named at +0x28 (0x275B0), runs the base set-up (0x28F70), sets the vtable; 0 if none.
// unit: twin of 0x0011E640 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0039EBBC[];   // the made object's vtable
extern "C" short DAT_0041B448;
extern "C" unsigned short DAT_0041B44C;
extern "C" void* __cdecl sub_000275B0(unsigned int size, int allocator);

// What is made (no layout known beyond what this function sets).
struct Made
{
    Made* sub_00028F70(int a1, int a2, int a3, unsigned short a4);   // the base set-up
    int m_Field00;               // +0x00
    char m_pad04[0x3C];
    int m_Field40;               // +0x40
};

class FEScreenObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01();
    char m_pad04[0x24];
    signed char m_Field28;       // +0x28: which allocator the class's objects come from
};

template <> Made* ConcreteClassRep<FEScreenObject>::vfunc_01()
{
    Made* made = (Made*)sub_000275B0(0x44, m_Field28);
    if (made) {
        made->sub_00028F70(0, 7, DAT_0041B448, DAT_0041B44C);
        made->m_Field40 = 0;
        made->m_Field00 = (int)DAT_0039EBBC;
        return made;
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<FEScreenObject>::vfunc_02 (0x00025060, 32 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<CollisionBehaviourTypeGroup>::vfunc_02 (0x00011400), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<FEScreenObject>::vfunc_02 (0x00025060, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0041AC34;
extern "C" int DAT_0041AC38;
extern "C" char DAT_0041AB64[];
extern "C" int DAT_0041AB84;
extern "C" void __cdecl sub_00070520(int, int);

class FEScreenObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<FEScreenObject>::vfunc_02()
{
    sub_00070520(DAT_0041AB84, DAT_0041AC34);
    DAT_0041AC38 = (int)DAT_0041AB64;
}

