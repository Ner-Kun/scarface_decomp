// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/RepGainHUD.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 10 functions matched (40.00%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] RepGainHUD::vfunc_00 (0x0019DAD0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns RepGainHUD's static class record (ConcreteClassRep<RepGainHUD>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// RepGainHUD::vfunc_00 (0x0019DAD0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00436E7C[];

class RepGainHUD
{
public:
    virtual void* vfunc_00();
};

void* RepGainHUD::vfunc_00()
{
    return DAT_00436E7C;
}

// ============================================================================
// [VERIFIED] RepGainHUD::vfunc_51 (0x0019DC40, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// RepGainHUD::vfunc_51 (0x0019DC40, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B9E60[];
extern "C" void __cdecl sub_000782B0(int, int, int, int);
extern "C" int __cdecl sub_00078800(int);
extern "C" void __cdecl sub_000811E0(void);

class RepGainHUD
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
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
};

void RepGainHUD::vfunc_51()
{
    sub_000811E0();
    sub_000782B0(sub_00078800((int)DAT_003B9E60), 500, 0, 0);
}

// ============================================================================
// [VERIFIED] RepGainHUD::vfunc_01 (0x0019E0E0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: RepGainHUD's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// RepGainHUD::vfunc_01 (0x0019E0E0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003BCA14[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_00193F80(void);

class RepGainHUD
{
public:
    virtual void vfunc_00();
    virtual RepGainHUD* vfunc_01(int a1);
};

RepGainHUD* RepGainHUD::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003BCA14;
    sub_00193F80();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] RepGainHUD::vfunc_35 (0x0019E110, 403 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Creates or destroys the reputation-gain HUD's two text helpers and their fade animations, depending on the flag, after the base handler.
// ============================================================================
// bin: xb
// va: 0x0019E110
// what: Creates or destroys the reputation-gain HUD's two text helpers and their fade animations, depending on the flag, after the base handler.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00(int);
};
struct VObject2 {
    virtual int Unk_00(int);
};

extern "C" int __cdecl sub_000275B0(...);
extern "C" int __cdecl sub_00027600(...);
struct C_001933e0 { int sub_001933E0(unsigned int, unsigned int, unsigned int); };
struct C_001c45f0 { void sub_001C45F0(unsigned int, unsigned int); };
struct C_001c4ac0 { int sub_001C4AC0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_001c4b00 { int sub_001C4B00(); };
struct C_001c5730 { void sub_001C5730(); };
struct C_00240c70 { void sub_00240C70(unsigned int); };
struct C_00241970 { int sub_00241970(); };

extern "C" bool __fastcall sub_0019E110(char* value, int unused, int value2, int unused2, int unused3)
{
    int ptr;
    int ptr2;
    int value4;
    int ptr3;
    int ptr4;
    int ptr5;
    int value5;
    int ptr6;
    int ptr7;
    int ptr8;
    int value6;
    int ptr9;
    int ptr10;
    int ptr11;
    int value7;
    int ptr12;
    int value3 = (int)((C_001933e0*)(int)value)->sub_001933E0((unsigned int)value2, (unsigned int)0, (unsigned int)0);
    if ((unsigned char)value3 != 0) {
        return (bool)true;
    }
    if ((unsigned char)value2 != 0) {
        ptr = (int)sub_000275B0((unsigned int)24, (unsigned int)22);
        if (ptr != 0) {
            ptr2 = (int)((C_00241970*)ptr)->sub_00241970();
        } else {
            ptr2 = 0;
        }
        value4 = *(int*)((char*)(int)value + 0xcc);
        ptr3 = ptr2;
        *(int*)((char*)(int)value + 0x10c) = ptr2;
        ((C_001c45f0*)ptr3)->sub_001C45F0((unsigned int)value4, (unsigned int)8);
        ptr4 = (int)sub_000275B0((unsigned int)36, (unsigned int)22);
        if (ptr4 != 0) {
            ptr5 = (int)((C_001c4b00*)ptr4)->sub_001C4B00();
        } else {
            ptr5 = 0;
        }
        value5 = *(int*)((char*)(int)value + 0x10c);
        ptr6 = ptr5;
        *(int*)((char*)(int)value + 0x114) = ptr5;
        ((C_00240c70*)ptr6)->sub_00240C70((unsigned int)value5);
        ((C_001c4ac0*)*(int*)((char*)(int)value + 0x114))->sub_001C4AC0((unsigned int)0, (unsigned int)1132396544, (unsigned int)1128792064, (unsigned int)0);
        ptr7 = (int)sub_000275B0((unsigned int)24, (unsigned int)22);
        if (ptr7 != 0) {
            ptr8 = (int)((C_00241970*)ptr7)->sub_00241970();
        } else {
            ptr8 = 0;
        }
        value6 = *(int*)((char*)(int)value + 0xc8);
        ptr9 = ptr8;
        *(int*)((char*)(int)value + 0x110) = ptr8;
        ((C_001c45f0*)ptr9)->sub_001C45F0((unsigned int)value6, (unsigned int)8);
        ptr10 = (int)sub_000275B0((unsigned int)36, (unsigned int)22);
        if (ptr10 != 0) {
            ptr11 = (int)((C_001c4b00*)ptr10)->sub_001C4B00();
        } else {
            ptr11 = 0;
        }
        value7 = *(int*)((char*)(int)value + 0x110);
        ptr12 = ptr11;
        *(int*)((char*)(int)value + 0x118) = ptr11;
        ((C_00240c70*)ptr12)->sub_00240C70((unsigned int)value7);
        ((C_001c4ac0*)*(int*)((char*)(int)value + 0x118))->sub_001C4AC0((unsigned int)0, (unsigned int)1132396544, (unsigned int)1128792064, (unsigned int)0);
        return (bool)false;
    }
    int ptr13 = *(int*)((char*)(int)value + 0x10c);
    if (ptr13 != 0) {
        ((C_001c5730*)ptr13)->sub_001C5730();
        value3 = (int)sub_00027600((unsigned int)ptr13);
        *(int*)((char*)(int)value + 0x10c) = 0;
    }
    int ptr14 = *(int*)((char*)(int)value + 0x114);
    if (ptr14 != 0) {
        value3 = ((VObject*)ptr14)->Unk_00(1);
        *(int*)((char*)(int)value + 0x114) = 0;
    }
    int ptr15 = *(int*)((char*)(int)value + 0x110);
    if (ptr15 != 0) {
        ((C_001c5730*)ptr15)->sub_001C5730();
        value3 = (int)sub_00027600((unsigned int)ptr15);
        *(int*)((char*)(int)value + 0x110) = 0;
    }
    int ptr16 = *(int*)((char*)(int)value + 0x118);
    if (ptr16 != 0) {
        value3 = ((VObject2*)ptr16)->Unk_00(1);
        *(int*)((char*)(int)value + 0x118) = 0;
    }
    return (bool)false;
}

