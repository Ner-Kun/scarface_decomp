// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/BusinessHUDMenuItem.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BusinessHUD::BusinessHUDMenuItem::vfunc_00 (0x005B43A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// BusinessHUD::BusinessHUDMenuItem::vfunc_00 (0x005B43A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005B1FC0(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace BusinessHUD {

class BusinessHUDMenuItem
{
public:
    virtual BusinessHUDMenuItem* vfunc_00(int a1);
};

BusinessHUDMenuItem* BusinessHUDMenuItem::vfunc_00(int a1)
{
    sub_005B1FC0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] BusinessHUD::BusinessHUDMenuItem::vfunc_01 (0x005D0910, 44 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as InvSelectionHUD::InvMenuItem::vfunc_02 (0x001A5530), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005D0910
// what: Starts the inventory menu item's embedded animation one way, using its preset values.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};

extern "C" int DAT_00753B38;
extern "C" int DAT_00753B34;
extern "C" int DAT_00753B3C;
struct C_005db220 { void sub_005DB220(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall sub_005D0910(char* value, int unused)
{
    int value2 = DAT_00753B3C;
    int value3 = DAT_00753B38;
    int ptr = (int)value + 12;
    ((C_005db220*)ptr)->sub_005DB220((unsigned int)value3, (unsigned int)DAT_00753B34, (unsigned int)value2, (unsigned int)0);
    ((VObject*)ptr)->Unk_02(1);
    return;
}

// ============================================================================
// [VERIFIED] BusinessHUD::BusinessHUDMenuItem::vfunc_02 (0x005D0940, 44 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as InvSelectionHUD::InvMenuItem::vfunc_02 (0x001A5530), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005D0940
// what: Starts the inventory menu item's embedded animation one way, using its preset values.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};

extern "C" int DAT_00753B34;
extern "C" int DAT_00753B38;
extern "C" int DAT_00753B3C;
struct C_005db220 { void sub_005DB220(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall sub_005D0940(char* value, int unused)
{
    int value2 = DAT_00753B3C;
    int value3 = DAT_00753B34;
    int ptr = (int)value + 12;
    ((C_005db220*)ptr)->sub_005DB220((unsigned int)value3, (unsigned int)DAT_00753B38, (unsigned int)value2, (unsigned int)0);
    ((VObject*)ptr)->Unk_02(1);
    return;
}

