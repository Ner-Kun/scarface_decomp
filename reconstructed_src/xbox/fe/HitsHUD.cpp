// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/HitsHUD.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 8 functions matched (62.50%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_00 (0x001903C0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns HitsHUD's static class record (ConcreteClassRep<HitsHUD>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HitsHUD::vfunc_00 (0x001903C0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_004362FC[];

class HitsHUD
{
public:
    virtual void* vfunc_00();
};

void* HitsHUD::vfunc_00()
{
    return DAT_004362FC;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_04 (0x00190460, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HitsHUD::vfunc_04 (0x00190460, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00193190(int);

class HitsHUD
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
    virtual void vfunc_37(int, int);
    char m_pad04[0x5C];
    unsigned char m_Field60; // +0x60
};

void HitsHUD::vfunc_04(int a1)
{
    sub_00193190(a1);
    vfunc_29();
    vfunc_37(1, 0);
    m_Field60 |= 1;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_54 (0x00190490, 108 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Hits HUD: counts down the display time of up to eight hit markers, hiding the expired ones and noting whether any remain shown.
// ============================================================================
// bin: xb
// va: 0x00190490
// what: Hits HUD: counts down the display time of up to eight hit markers, hiding the expired ones and noting whether any remain shown.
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
    virtual int Unk_11(int);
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
    virtual int Unk_11(int);
};

extern "C" void __fastcall sub_00190490(char* value, int unused, int obj)
{
    unsigned char flag;
    int cursor;
    int count;
    int ptr;
    int value2;
    float f;
    float f2;
    unsigned char flag2;
    unsigned char flag3;
    if ((*(unsigned char*)((char*)(int)value + 0x60) & 1) != 0) {
        flag = 0;
        cursor = (int)value + 108;
        count = 8;
        do {
            ptr = *(int*)cursor;
            if (ptr != 0) {
                value2 = ((VObject*)ptr)->Unk_11(0);
                f = *(float*)((char*)cursor - 4);
                ptr = obj;
                f2 = f - *(float*)((char*)ptr + 8);
                *(float*)((char*)cursor - 4) = f2;
                if ((float)0 >= f2) {
                    *(float*)((char*)cursor - 4) = (float)0;
                } else {
                    value2 = ((VObject2*)*(int*)cursor)->Unk_11(1);
                    flag = 1;
                }
            }
            cursor += 8;
            --count;
        } while (count != 0);
        flag2 = *(unsigned char*)((char*)(int)value + 0x60);
        flag3 = *(unsigned char*)((char*)(int)value + 0x60);
        *(unsigned char*)&value2 = (unsigned char)((unsigned char)(flag2 ^ flag) & 1);
        *(unsigned char*)((char*)(int)value + 0x60) = (unsigned char)(flag3 ^ (unsigned char)value2);
    }
    return;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_45 (0x00190560, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Hits HUD: tries to hide the element and, if it cannot, resets a stored game value for it; returns whether it was hidden.
// ============================================================================
// bin: xb
// va: 0x00190560
// what: Hits HUD: tries to hide the element and, if it cannot, resets a stored game value for it; returns whether it was hidden.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000EB680(unsigned int, unsigned int);
struct C_000eba00 { int sub_000EBA00(); };
struct C_00193d50 { int sub_00193D50(unsigned int); };

extern "C" bool __fastcall sub_00190560(char* value, int unused, int value2)
{
    int value3;
    if ((unsigned char)(int)((C_00193d50*)(int)value)->sub_00193D50((unsigned int)value2) != 0) {
        return (bool)true;
    }
    if ((int)value != 0) {
        value3 = (int)value + 100;
    } else {
        value3 = 0;
    }
    ((C_000eba00*)(int)sub_000EB680(194, value3))->sub_000EBA00();
    return (bool)false;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_01 (0x00190610, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: HitsHUD's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// HitsHUD::vfunc_01 (0x00190610, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003BA284[];
extern "C" char DAT_003BA28C[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_00193F80(void);

class HitsHUD
{
public:
    virtual void vfunc_00();
    virtual HitsHUD* vfunc_01(int a1);
    char m_pad04[0x60];
    int m_Field64; // +0x64
};

HitsHUD* HitsHUD::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003BA28C;
    m_Field64 = (int)DAT_003BA284;
    sub_00193F80();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

