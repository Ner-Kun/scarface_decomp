// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, fe/DrugWarsHUDTurfMenuItem.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] DrugWarsHUD::DrugWarsHUDTurfMenuItem::vfunc_04 (0x00181F60, 9 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Calls a virtual method on the object embedded at +20 of the drug wars turf menu item.
// ============================================================================
// bin: proto
// va: 0x00181F60
// what: Calls a virtual method on the object embedded at +20 of the drug wars turf menu item.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
};

extern "C" void __fastcall sub_00181F60(char* value, int unused)
{
    ((VObject*)((int)value + 20))->Unk_06();
    return;
}

// ============================================================================
// [VERIFIED] DrugWarsHUD::DrugWarsHUDTurfMenuItem::vfunc_00 (0x00183530, 40 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// DrugWarsHUD::DrugWarsHUDTurfMenuItem::vfunc_00 (Proto 0x00183530, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    void sub_0016BB60();
};

extern "C" void __cdecl sub_00025160(int);

namespace DrugWarsHUD {

class DrugWarsHUDTurfMenuItem
{
public:
    virtual DrugWarsHUDTurfMenuItem* vfunc_00(int a1);
    void sub_0016FA10();
    char m_pad04[0x10];
    Field14 m_Field14; // +0x14
};

DrugWarsHUDTurfMenuItem* DrugWarsHUDTurfMenuItem::vfunc_00(int a1)
{
    m_Field14.sub_0016BB60();
    sub_0016FA10();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

}

