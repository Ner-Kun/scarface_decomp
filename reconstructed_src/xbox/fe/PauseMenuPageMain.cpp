// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/PauseMenuPageMain.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 7 functions matched (57.14%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageMain::vfunc_00 (0x001CBD20, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns PauseMenuPageMain's static class record (ConcreteClassRep<PauseMenuPageMain>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageMain::vfunc_00 (0x001CBD20, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00439D78[];

class PauseMenuPageMain
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPageMain::vfunc_00()
{
    return DAT_00439D78;
}

// ============================================================================
// [VERIFIED] PauseMenuPageMain::vfunc_45 (0x001CC0E0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: DeactivateElement for PauseMenuPageMain; calls sub_001CA7F0 and returns whether its result is non-zero.
// ============================================================================
// bin: xb
// va: 0x001CC0E0
// what: DeactivateElement for PauseMenuPageMain; calls sub_001CA7F0 and returns whether its result is non-zero.
// tool: Gemini 4 Neon

class PauseMenuPageMain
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
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual unsigned char vfunc_45(int a1);
    unsigned char sub_001CA7F0(int a1);
};

unsigned char PauseMenuPageMain::vfunc_45(int a1)
{
    return sub_001CA7F0(a1) != 0;
}

// ============================================================================
// [VERIFIED] PauseMenuPageMain::vfunc_00 (0x001CC100, 91 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: On event 209, turns the main pause page on when the event names it, or off when it is active and another page is named.
// ============================================================================
// bin: xb
// va: 0x001CC100
// what: On event 209, turns the main pause page on when the event names it, or off when it is active and another page is named.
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
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24(int, int);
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
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24(int, int);
};

extern "C" void __fastcall sub_001CC100(char* value, int unused, int value2, int obj)
{
    int ptr;
    if (value2 == 209) {
        ptr = obj;
        if (ptr != 0) {
            ptr = *(int*)((char*)ptr + 8);
            if (ptr == *(int*)((char*)(int)value - 8)) {
                obj = 1;
                value2 = 1;
                ((VObject*)((int)value + -124))->Unk_24(value2, obj);
                return;
            }
        }
        if ((*(unsigned char*)((char*)(int)value - 0x1c) & 8) != 0) {
            obj = 1;
            value2 = 0;
            ((VObject2*)((int)value + -124))->Unk_24(value2, obj);
            return;
        }
    }
    return;
}

// ============================================================================
// [VERIFIED] PauseMenuPageMain::vfunc_01 (0x001CC1C0, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: PauseMenuPageMain's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// PauseMenuPageMain::vfunc_01 (0x001CC1C0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003C483C[];
extern "C" char DAT_003C4844[];
extern "C" char DAT_003C485C[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_001CAA10(void);

class PauseMenuPageMain
{
public:
    virtual void vfunc_00();
    virtual PauseMenuPageMain* vfunc_01(int a1);
    char m_pad04[0x60];
    int m_Field64; // +0x64
    char m_pad68[0x14];
    int m_Field7C; // +0x7C
};

PauseMenuPageMain* PauseMenuPageMain::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003C485C;
    m_Field64 = (int)DAT_003C4844;
    m_Field7C = (int)DAT_003C483C;
    sub_001CAA10();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

