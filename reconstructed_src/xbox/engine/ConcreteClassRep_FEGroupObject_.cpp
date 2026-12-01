// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ConcreteClassRep_FEGroupObject_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<FEGroupObject>::vfunc_01 (0x00024EA0, 80 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Makes one FEGroupObject: takes 0x44 bytes from the allocator named at +0x28 (0x275B0), runs the base set-up (0x28F70), sets the vtable; 0 if none.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00024EA0.cpp --va 0x00024EA0 --bin xb --match 'vfunc_01@?$ConcreteClassRep@VFEGroupObject@@@'
// bin: xb
// va: 0x00024EA0
// what: Makes one FEGroupObject: takes 0x44 bytes from the allocator named at +0x28 (0x275B0), runs the base set-up (0x28F70), sets the vtable; 0 if none.
// unit: twin of 0x0011E640 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0039EA0C[];   // the made object's vtable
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

class FEGroupObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01();
    char m_pad04[0x24];
    signed char m_Field28;       // +0x28: which allocator the class's objects come from
};

template <> Made* ConcreteClassRep<FEGroupObject>::vfunc_01()
{
    Made* made = (Made*)sub_000275B0(0x44, m_Field28);
    if (made) {
        made->sub_00028F70(0, m_Field28, DAT_0041B448, DAT_0041B44C);
        made->m_Field00 = (int)DAT_0039EA0C;
        made->m_Field40 = 0;
        return made;
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<FEGroupObject>::vfunc_02 (0x00024EF0, 64 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ConcreteClassRep<FEGroupObject>::vfunc_02 (0x00024EF0, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0041AB84;
extern "C" int DAT_0041AB88;
extern "C" char DAT_0041AD1C[];
extern "C" char DAT_0041B5EC[];
extern "C" int DAT_0041B60C;
extern "C" char sub_00024C90[];
extern "C" char sub_00024CB0[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class FEGroupObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<FEGroupObject>::vfunc_02()
{
    sub_00070520(DAT_0041B60C, DAT_0041AB84);
    DAT_0041AB88 = (int)DAT_0041B5EC;
    sub_00073780((int)DAT_0041AD1C, 8, 0, 0, 0, 0, 0, (int)sub_00024C90, (int)sub_00024CB0);
}

