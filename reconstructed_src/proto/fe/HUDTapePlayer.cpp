// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, fe/HUDTapePlayer.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 8 of 15 functions matched (53.33%). NOT COMPLETE YET.
// The 7 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_00 (0x00175990, 15 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Calls one of the tape player HUD's own methods with 0.
// ============================================================================
// bin: proto
// va: 0x00175990
// what: Calls one of the tape player HUD's own methods with 0.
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
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual int Unk_2C(int);
};

extern "C" void __fastcall sub_00175990(char* value, int unused)
{
    ((VObject*)((int)value + -68))->Unk_2C(0);
    return;
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_01 (0x001759A0, 15 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Calls one of the tape player HUD's own methods with 1.
// ============================================================================
// bin: proto
// va: 0x001759A0
// what: Calls one of the tape player HUD's own methods with 1.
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
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual int Unk_2C(int);
};

extern "C" void __fastcall sub_001759A0(char* value, int unused)
{
    ((VObject*)((int)value + -68))->Unk_2C(1);
    return;
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_00 (0x001761E0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDTapePlayer::vfunc_00 (0x001761E0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00410D28[];

class HUDTapePlayer
{
public:
    virtual void* vfunc_00();
};

void* HUDTapePlayer::vfunc_00()
{
    return DAT_00410D28;
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_47 (0x001761F0, 15 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HUDTapePlayer::vfunc_47 (Proto 0x001761F0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class HUDTapePlayer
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
    virtual bool vfunc_47();
    char m_pad04[0xA8];
    int m_FieldAC; // +0xAC
};

bool HUDTapePlayer::vfunc_47()
{
    return m_FieldAC == 3;
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_30 (0x001762B0, 175 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Updates the tape player HUD: moves between its playback states and, while it is shown, updates its three linked items.
// ============================================================================
// bin: proto
// va: 0x001762B0
// what: Updates the tape player HUD: moves between its playback states and, while it is shown, updates its three linked items.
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
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual int Unk_01(int);
};
struct VObject3 {
    virtual void Unk_00();
    virtual int Unk_01(int);
};
struct VObject4 {
    virtual void Unk_00();
    virtual int Unk_01(int);
};

struct C_0006d210 { int sub_0006D210(); };
extern "C" int __cdecl sub_0006D210(...);
struct C_00175c00 { int sub_00175C00(unsigned int); };
struct C_0021af00 { int sub_0021AF00(unsigned int); };

extern "C" int __fastcall sub_001762B0(char* value, int unused, int value2)
{
    int value4;
    int result;
    int ptr;
    int ptr2;
    int ptr3;
    if ((unsigned char)(int)((C_0006d210*)(int)value)->sub_0006D210() == 0) {
        if (*(int*)((char*)(int)value + 0xac) == 3) {
            ((VObject*)(int)value)->Unk_2D(*(int*)((char*)(int)value + 0xa4));
        }
    }
    int value3 = *(int*)((char*)(int)value + 0xac) - 1;
    if (value3 != 0) {
        value4 = value3 - 1;
        if (value4 != 0) {
            result = value4 - 1;
            if (result == 0) {
                result = (int)((C_00175c00*)(int)value)->sub_00175C00((unsigned int)value2);
            }
        } else {
            result = (int)sub_0006D210();
            if ((unsigned char)result != 0) {
                *(int*)((char*)(int)value + 0xac) = 3;
            }
        }
    } else {
        result = (int)sub_0006D210();
        if ((unsigned char)result == 0) {
            *(int*)((char*)(int)value + 0xac) = 0;
        }
    }
    if ((*(unsigned char*)((char*)(int)value + 0x3c) & 1) != 0) {
        result = (int)((C_0021af00*)(int)value)->sub_0021AF00((unsigned int)value2);
        ptr = *(int*)((char*)(int)value + 0x80);
        if (ptr != 0) {
            result = ((VObject2*)ptr)->Unk_01(value2);
        }
        ptr2 = *(int*)((char*)(int)value + 0x84);
        if (ptr2 != 0) {
            result = ((VObject3*)ptr2)->Unk_01(value2);
        }
        ptr3 = *(int*)((char*)(int)value + 0x88);
        if (ptr3 != 0) {
            result = ((VObject4*)ptr3)->Unk_01(value2);
        }
    }
    return result;
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_46 (0x00176490, 32 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HUDTapePlayer::vfunc_46 (Proto 0x00176490, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0006D1C0(void);
extern "C" void __cdecl sub_0006D1F0(void);
extern "C" void __stdcall sub_001759F0(int);

class HUDTapePlayer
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
    char m_pad04[0x90];
    int m_Field94; // +0x94
    char m_pad98[0x14];
    int m_FieldAC; // +0xAC
};

void HUDTapePlayer::vfunc_46()
{
    m_FieldAC = 1;
    sub_001759F0(m_Field94);
    sub_0006D1F0();
    sub_0006D1C0();
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_01 (0x001769D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDTapePlayer::vfunc_01 (0x001769D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00176200(void);
extern "C" void __cdecl sub_00025160(int);

class HUDTapePlayer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual HUDTapePlayer* vfunc_01(int a1);
};

HUDTapePlayer* HUDTapePlayer::vfunc_01(int a1)
{
    sub_00176200();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] HUDTapePlayer::vfunc_05 (0x0017BA30, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDTapePlayer::vfunc_05 (0x0017BA30, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0016E190(void);

class HUDTapePlayer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_05();
};

void HUDTapePlayer::vfunc_05()
{
    sub_0016E190();
}

