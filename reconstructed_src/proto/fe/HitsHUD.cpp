// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, fe/HitsHUD.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 9 functions matched (77.78%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_00 (0x0016BCB0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HitsHUD::vfunc_00 (0x0016BCB0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0041015C[];

class HitsHUD
{
public:
    virtual void* vfunc_00();
};

void* HitsHUD::vfunc_00()
{
    return DAT_0041015C;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_05 (0x0016BD40, 42 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HitsHUD::vfunc_05 (Proto 0x0016BD40, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0016E190(int);

class HitsHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);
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
    virtual void vfunc_33(int, int);
    char m_pad04[0x38];
    unsigned char m_Field3C; // +0x3C
};

void HitsHUD::vfunc_05(int a1)
{
    sub_0016E190(a1);
    vfunc_27();
    vfunc_33(1, 0);
    m_Field3C |= 1;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_30 (0x0016BD70, 108 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Counts down the timers of up to eight hit markers on the HUD, hiding each when it runs out, and updates whether any are still shown.
// ============================================================================
// bin: proto
// va: 0x0016BD70
// what: Counts down the timers of up to eight hit markers on the HUD, hiding each when it runs out, and updates whether any are still shown.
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
    virtual int Unk_12(int);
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
    virtual int Unk_12(int);
};

extern "C" void __fastcall sub_0016BD70(char* value, int unused, int obj)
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
    if ((*(unsigned char*)((char*)(int)value + 0x3c) & 1) != 0) {
        flag = 0;
        cursor = (int)value + 72;
        count = 8;
        do {
            ptr = *(int*)cursor;
            if (ptr != 0) {
                value2 = ((VObject*)ptr)->Unk_12(0);
                f = *(float*)((char*)cursor - 4);
                ptr = obj;
                f2 = f - *(float*)((char*)ptr + 8);
                *(float*)((char*)cursor - 4) = f2;
                if ((float)0 >= f2) {
                    *(float*)((char*)cursor - 4) = (float)0;
                } else {
                    value2 = ((VObject2*)*(int*)cursor)->Unk_12(1);
                    flag = 1;
                }
            }
            cursor += 8;
            --count;
        } while (count != 0);
        flag2 = *(unsigned char*)((char*)(int)value + 0x3c);
        flag3 = *(unsigned char*)((char*)(int)value + 0x3c);
        *(unsigned char*)&value2 = (unsigned char)((unsigned char)(flag2 ^ flag) & 1);
        *(unsigned char*)((char*)(int)value + 0x3c) = (unsigned char)(flag3 ^ (unsigned char)value2);
    }
    return;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_38 (0x0016BDE0, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes the input to the subtitle base first; if it is not handled, calls a global input routine for this HUD and returns false.
// ============================================================================
// bin: proto
// va: 0x0016BDE0
// what: Passes the input to the subtitle base first; if it is not handled, calls a global input routine for this HUD and returns false.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int, unsigned int);
struct C_000d9240 { int sub_000D9240(); };
struct C_0016e830 { int sub_0016E830(unsigned int); };

extern "C" bool __fastcall sub_0016BDE0(char* value, int unused, int value2)
{
    int value3;
    if ((unsigned char)(int)((C_0016e830*)(int)value)->sub_0016E830((unsigned int)value2) != 0) {
        return (bool)true;
    }
    if ((int)value != 0) {
        value3 = (int)value + 64;
    } else {
        value3 = 0;
    }
    ((C_000d9240*)(int)sub_000D8FA0(123, value3, 0))->sub_000D9240();
    return (bool)false;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_39 (0x0016BE20, 55 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes the input to the subtitle base first; if it is not handled, calls another global input routine for this HUD and returns false.
// ============================================================================
// bin: proto
// va: 0x0016BE20
// what: Passes the input to the subtitle base first; if it is not handled, calls another global input routine for this HUD and returns false.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int);
struct C_000d9310 { int sub_000D9310(); };
struct C_0016e890 { int sub_0016E890(unsigned int); };

extern "C" bool __fastcall sub_0016BE20(char* value, int unused, int value2)
{
    int value3;
    if ((unsigned char)(int)((C_0016e890*)(int)value)->sub_0016E890((unsigned int)value2) != 0) {
        return (bool)true;
    }
    if ((int)value != 0) {
        value3 = (int)value + 64;
    } else {
        value3 = 0;
    }
    ((C_000d9310*)(int)sub_000D8FA0(123, value3))->sub_000D9310();
    return (bool)false;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_01 (0x0016BED0, 43 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HitsHUD::vfunc_01 (Proto 0x0016BED0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0039762C[];
extern "C" char DAT_00397634[];
extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_0016E130(void);

class HitsHUD
{
public:
    virtual void vfunc_00();
    virtual HitsHUD* vfunc_01(int a1);
    char m_pad04[0x3C];
    int m_Field40; // +0x40
};

HitsHUD* HitsHUD::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_00397634;
    m_Field40 = (int)DAT_0039762C;
    sub_0016E130();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] HitsHUD::vfunc_31 (0x0016E360, 96 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Shows or hides the HUD item, updating its flags and telling itself to change visibility; returns true when already in that state.
// ============================================================================
// bin: proto
// va: 0x0016E360
// what: Shows or hides the HUD item, updating its flags and telling itself to change visibility; returns true when already in that state.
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
    virtual int Unk_20(int, int);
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
    virtual int Unk_20(int, int);
};

extern "C" bool __fastcall sub_0016E360(char* value, int unused, int value2, int value3, int value4)
{
    unsigned char flag3;
    unsigned char flag = *(unsigned char*)((char*)(int)value + 0x3c);
    if (((unsigned char)(flag >> 1) & 1) == (unsigned char)value2) {
        return (bool)true;
    }
    unsigned char flag2 = (unsigned char)(flag & 254);
    *(unsigned char*)((char*)(int)value + 0x3c) = flag2;
    if ((unsigned char)value2 != 0) {
        *(unsigned char*)((char*)(int)value + 0x3c) = (unsigned char)(flag2 | 2);
        flag3 = (unsigned char)value3;
        if (flag3 != 0) {
            ((VObject*)(int)value)->Unk_20(1, value4);
            return (bool)false;
        }
    } else {
        *(int*)&flag3 = ((VObject2*)(int)value)->Unk_20(0, 1);
        *(unsigned char*)((char*)(int)value + 0x3c) &= (unsigned char)253;
    }
    return (bool)false;
}

