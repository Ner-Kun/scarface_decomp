// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, fe/PauseMenu.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenu::vfunc_30 (0x00193B10, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Updates the pause menu while it is shown, and passes the update on to its current page.
// ============================================================================
// bin: proto
// va: 0x00193B10
// what: Updates the pause menu while it is shown, and passes the update on to its current page.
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
    virtual int Unk_1E(int);
};

struct C_00193ac0 { int sub_00193AC0(unsigned int); };
extern "C" int __stdcall sub_00193AC0(unsigned int);
struct C_0021af00 { void sub_0021AF00(unsigned int); };

extern "C" void __fastcall sub_00193B10(char* value, int unused, int value2)
{
    int value3;
    int value4;
    if ((*(unsigned char*)((char*)(int)value + 0x3c) & 1) != 0) {
        ((C_0021af00*)(int)value)->sub_0021AF00((unsigned int)value2);
        value3 = *(int*)((char*)(int)value + 0x54);
        value4 = (int)((C_00193ac0*)(int)value)->sub_00193AC0((unsigned int)value3);
        if (value4 != 0) {
            value4 = ((VObject*)(int)sub_00193AC0(value3))->Unk_1E(value2);
        }
    }
    return;
}

// ============================================================================
// [VERIFIED] PauseMenu::vfunc_00 (0x00193B50, 105 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Handles the pause menu's page-change message: hides the current page and shows the one the message names.
// ============================================================================
// bin: proto
// va: 0x00193B50
// what: Handles the pause menu's page-change message: hides the current page and shows the one the message names.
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
    virtual void Unk_1F();
    virtual void Unk_20(int, int);
};
struct VObject2 {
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
    virtual void Unk_1F();
    virtual void Unk_20(int, int);
};

struct C_00193ac0 { int sub_00193AC0(unsigned int); };

extern "C" void __fastcall sub_00193B50(char* value, int unused, int value2, int obj)
{
    int value3;
    int ptr;
    int ptr2;
    int ptr3;
    int value4;
    int ptr4;
    if (value2 == 135) {
        value3 = *(int*)((char*)(int)value + 0x14);
        ptr = (int)value + -64;
        ptr2 = (int)((C_00193ac0*)ptr)->sub_00193AC0((unsigned int)value3);
        if (ptr2 != 0) {
            ((VObject*)ptr2)->Unk_20(0, 1);
        }
        ptr3 = obj;
        if (ptr3 != 0) {
            value4 = *(int*)((char*)ptr3 + 8);
            ptr4 = ptr;
            *(int*)((char*)(int)value + 0x14) = value4;
            ptr3 = (int)((C_00193ac0*)ptr4)->sub_00193AC0((unsigned int)value4);
            if (ptr3 != 0) {
                obj = 1;
                value2 = 1;
                ((VObject2*)ptr3)->Unk_20(value2, obj);
                return;
            }
        }
    }
    return;
}

// ============================================================================
// [VERIFIED] PauseMenu::vfunc_00 (0x00193D50, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenu::vfunc_00 (0x00193D50, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_004133DC[];

class PauseMenu
{
public:
    virtual void* vfunc_00();
};

void* PauseMenu::vfunc_00()
{
    return DAT_004133DC;
}

// ============================================================================
// [VERIFIED] PauseMenu::vfunc_01 (0x00193E20, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenu::vfunc_01 (0x00193E20, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00193D60(void);
extern "C" void __cdecl sub_00025160(int);

class PauseMenu
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PauseMenu* vfunc_01(int a1);
};

PauseMenu* PauseMenu::vfunc_01(int a1)
{
    sub_00193D60();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

