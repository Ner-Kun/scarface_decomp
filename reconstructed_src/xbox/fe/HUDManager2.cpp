// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/HUDManager2.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDManager2::vfunc_01 (0x001959F0, 123 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: HUD manager: passes the update time to every HUD element, and to the second list of elements when enabled; returns 4.
// ============================================================================
// bin: xb
// va: 0x001959F0
// what: HUD manager: passes the update time to every HUD element, and to the second list of elements when enabled; returns 4.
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
    virtual void Unk_20(int);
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
    virtual void Unk_20(int);
};

extern "C" void __cdecl sub_002A9290(...);

extern "C" int __fastcall sub_001959F0(char* value, int unused, int value2, int unused2)
{
    int ptr;
    int value4;
    int index2;
    int ptr2;
    sub_002A9290((unsigned int)6);
    int value3 = (*(int*)((char*)(int)value + 0x1c) - *(int*)((char*)(int)value + 0x18)) >> 2;
    int index = 0;
    if (value3 > 0) {
        do {
            ptr = *(int*)((char*)*(int*)((char*)(int)value + 0x18) + index * 4);
            if (ptr != 0) {
                ((VObject*)ptr)->Unk_20(value2);
            }
            ++index;
        } while (index < value3);
    }
    if ((*(unsigned char*)((char*)(int)value + 0x58) & 1) != 0) {
        value4 = (*(int*)((char*)(int)value + 0xc) - *(int*)((char*)(int)value + 8)) >> 2;
        index2 = 0;
        if (value4 > 0) {
            do {
                ptr2 = *(int*)((char*)*(int*)((char*)(int)value + 8) + index2 * 4);
                if (ptr2 != 0) {
                    ((VObject2*)ptr2)->Unk_20(value2);
                }
                ++index2;
            } while (index2 < value4);
        }
    }
    sub_002A9290();
    return 4;
}

// ============================================================================
// [VERIFIED] HUDManager2::vfunc_00 (0x00196EF0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: HUDManager2's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDManager2::vfunc_00 (0x00196EF0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00196B30(void);
extern "C" void __cdecl sub_00027600(int);

class HUDManager2
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual HUDManager2* vfunc_00(int a1);
};

HUDManager2* HUDManager2::vfunc_00(int a1)
{
    sub_00196B30();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

