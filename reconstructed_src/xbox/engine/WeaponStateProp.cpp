// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/WeaponStateProp.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WeaponStateProp::vfunc_01 (0x001F2D40, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: WeaponStateProp's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as MeleeWeaponStateProp::vfunc_01 (0x001EC690), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponStateProp::vfunc_01 (0x001F2D40, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003CA3B8[];
extern "C" char DAT_003CA3DC[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_001F0930(void);

class WeaponStateProp
{
public:
    virtual void vfunc_00();
    virtual WeaponStateProp* vfunc_01(int a1);
    char m_pad04[0xA4];
    int m_FieldA8; // +0xA8
};

WeaponStateProp* WeaponStateProp::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003CA3DC;
    m_FieldA8 = (int)DAT_003CA3B8;
    sub_001F0930();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] WeaponStateProp::vfunc_04 (0x001F3160, 102 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: WeaponStateProp: base step (0x1F0C80); fills an empty +0x150 from handle +0x14C of the object behind handle +0xC0; gives slot 40's value to 0x12140.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_001F3160.cpp --va 0x001F3160 --bin xb --match 'vfunc_04@WeaponStateProp@'
// bin: xb
// va: 0x001F3160
// what: WeaponStateProp: base step (0x1F0C80); fills an empty +0x150 from handle +0x14C of the object behind handle +0xC0; gives slot 40's value to 0x12140.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_001F3160
{
public:
    char m_pad00[0x14C];
    int m_Field14C;   // +0x14C
};

extern "C" Class_001F3160* __cdecl sub_0002AC90(int handle);   // the object a handle stands for
extern "C" void __cdecl sub_00012140(int a1, int a2);

class WeaponStateProp
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual int vfunc_40();
    void sub_001F0C80(int a1);   // the base class step
    char m_pad04[0xBC];
    int m_FieldC0;                 // +0xC0
    char m_padC4[0x8C];
    Class_001F3160* m_Field150;    // +0x150
};

void WeaponStateProp::vfunc_04(int a1)
{
    sub_001F0C80(a1);
    Class_001F3160* object = sub_0002AC90(m_FieldC0);
    if (!m_Field150 && object) {
        m_Field150 = sub_0002AC90(object->m_Field14C);
    }
    if (vfunc_40()) {
        sub_00012140(vfunc_40(), 0);
    }
}

