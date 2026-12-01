// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Mod_CanUseCover.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_CanUseCover::vfunc_03 (0x00134530, 29 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Gets an object from its second argument (0x1655C0) and hands the flag at +0x09 to that object's 0xF0FB0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00134530.cpp --va 0x00134530 --bin xb --match 'vfunc_03@Mod_CanUseCover@AICommandMods@'
// bin: xb
// va: 0x00134530
// what: Gets an object from its second argument (0x1655C0) and hands the flag at +0x09 to that object's 0xF0FB0.
// unit: twin of 0x0002A9E0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000F0FB0
{
public:
    void sub_000F0FB0(bool value);
};

class Class_001655C0
{
public:
    Class_000F0FB0* sub_001655C0();
};

namespace AICommandMods {

class Mod_CanUseCover
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, Class_001655C0* a2);
    int m_Field04;               // +0x04
    char m_Field08;              // +0x08
    bool m_Field09;              // +0x09
};

void Mod_CanUseCover::vfunc_03(int a1, Class_001655C0* a2)
{
    Class_000F0FB0* target = a2->sub_001655C0();
    target->sub_000F0FB0(m_Field09);
}

}

