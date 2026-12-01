// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/HUDCallout2.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDCallout2::vfunc_00 (0x00192420, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns HUDCallout2's static class record (ConcreteClassRep<HUDCallout2>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDCallout2::vfunc_00 (0x00192420, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_004364A8[];

class HUDCallout2
{
public:
    virtual void* vfunc_00();
};

void* HUDCallout2::vfunc_00()
{
    return DAT_004364A8;
}

// ============================================================================
// [VERIFIED] HUDCallout2::vfunc_01 (0x00192650, 76 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HUDCallout2::vfunc_01 (0x00192650, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003BA7C4[];
extern "C" int DAT_0048C1DC;
extern "C" void __cdecl sub_00027600(int);
extern "C" void __stdcall sub_00192020(int);
extern "C" void __cdecl sub_002444F0(int, int);

class HUDCallout2
{
public:
    virtual void vfunc_00();
    virtual HUDCallout2* vfunc_01(int a1);
    void sub_00193F80();
    char m_pad04[0x64];
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
};

HUDCallout2* HUDCallout2::vfunc_01(int a1)
{
    int t2;

    *(int*)this = (int)DAT_003BA7C4;
    sub_00192020(-1);
    DAT_0048C1DC = 0;
    t2 = m_Field68;
    m_Field6C = m_Field68;
    if (m_Field68) {
        sub_002444F0(7, t2);
    }
    sub_00193F80();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] HUDCallout2::vfunc_29 (0x00193150, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: HUDCallout2: when page (+0x54) is set, looks it up (0x23EC0) into +0x44 and passes the flag (bit 4 at +0x60) to slot 17 of the result.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00193150.cpp --va 0x00193150 --bin xb --match 'vfunc_29@HUDCallout2@'
// bin: xb
// va: 0x00193150
// what: HUDCallout2: when page (+0x54) is set, looks it up (0x23EC0) into +0x44 and passes the flag (bit 4 at +0x60) to slot 17 of the result.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_00023EC0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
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
    virtual void vfunc_17(bool value);
};

extern "C" Class_00023EC0* __cdecl sub_00023EC0(const char* name);

class HUDCallout2
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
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
    char m_pad04[0x40];
    Class_00023EC0* m_Field44;   // +0x44
    char m_pad48[0x0C];
    const char* m_page;          // +0x54
    char m_pad58[0x08];
    unsigned char m_Bits0 : 4;   // +0x60
    bool m_Flag4 : 1;
};

void HUDCallout2::vfunc_29()
{
    if (m_page) {
        m_Field44 = sub_00023EC0(m_page);
        if (m_Field44) {
            m_Field44->vfunc_17(m_Flag4);
        }
    }
}

