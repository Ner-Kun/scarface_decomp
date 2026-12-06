// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/InvMenuItem.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] InvSelectionHUD::InvMenuItem::vfunc_05 (0x001A5500, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Colours the inventory menu item's element white or black depending on a check on the given object.
// ============================================================================
// bin: xb
// va: 0x001A5500
// what: Colours the inventory menu item's element white or black depending on a check on the given object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual int Unk_1F(int, int, int);
};

struct C_0011e190 { int sub_0011E190(); };

extern "C" int __fastcall sub_001A5500(char* value, int unused, int obj)
{
    int value2;
    int ptr;
    int value3;
    int result = *(int*)((char*)(int)value + 0x34);
    if (result != 0) {
        value2 = (int)((C_0011e190*)obj)->sub_0011E190();
        ptr = *(int*)((char*)(int)value + 0x34);
        value3 = (unsigned char)value2 != 0 ? 255 : 0;
        result = ((VObject*)ptr)->Unk_1F(value3, value3, value3);
    }
    return result;
}

// ============================================================================
// [VERIFIED] InvSelectionHUD::InvMenuItem::vfunc_02 (0x001A5530, 44 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts the inventory menu item's embedded animation one way, using its preset values.
// ============================================================================
// bin: xb
// va: 0x001A5530
// what: Starts the inventory menu item's embedded animation one way, using its preset values.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};

extern "C" int DAT_003BBB68;
extern "C" int DAT_003BBB6C;
extern "C" int DAT_003BBB70;
struct C_001c4ac0 { void sub_001C4AC0(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall sub_001A5530(char* value, int unused)
{
    int value2 = DAT_003BBB70;
    int value3 = DAT_003BBB68;
    int ptr = (int)value + 12;
    ((C_001c4ac0*)ptr)->sub_001C4AC0((unsigned int)value3, (unsigned int)DAT_003BBB6C, (unsigned int)value2, (unsigned int)0);
    ((VObject*)ptr)->Unk_02(1);
    return;
}

// ============================================================================
// [VERIFIED] InvSelectionHUD::InvMenuItem::vfunc_00 (0x001B5450, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: InvSelectionHUD::InvMenuItem's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// InvSelectionHUD::InvMenuItem::vfunc_00 (0x001B5450, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_001972E0(void);
extern "C" void __cdecl sub_00027600(int);

namespace InvSelectionHUD {

class InvMenuItem
{
public:
    virtual InvMenuItem* vfunc_00(int a1);
};

InvMenuItem* InvMenuItem::vfunc_00(int a1)
{
    sub_001972E0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] InvSelectionHUD::InvMenuItem::vfunc_01 (0x001CB900, 44 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as InvSelectionHUD::InvMenuItem::vfunc_02 (0x001A5530), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x001CB900
// what: Starts the inventory menu item's embedded animation one way, using its preset values.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual int Unk_02(int);
};

extern "C" int DAT_003BBB6C;
extern "C" int DAT_003BBB68;
extern "C" int DAT_003BBB70;
struct C_001c4ac0 { void sub_001C4AC0(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall sub_001CB900(char* value, int unused)
{
    int value2 = DAT_003BBB70;
    int value3 = DAT_003BBB6C;
    int ptr = (int)value + 12;
    ((C_001c4ac0*)ptr)->sub_001C4AC0((unsigned int)value3, (unsigned int)DAT_003BBB68, (unsigned int)value2, (unsigned int)0);
    ((VObject*)ptr)->Unk_02(1);
    return;
}

