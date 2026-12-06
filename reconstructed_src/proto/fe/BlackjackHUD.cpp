// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, fe/BlackjackHUD.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 8 functions matched (75.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BlackjackHUD::vfunc_00 (0x001674A0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// BlackjackHUD::vfunc_00 (0x001674A0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0040FEEC[];

class BlackjackHUD
{
public:
    virtual void* vfunc_00();
};

void* BlackjackHUD::vfunc_00()
{
    return DAT_0040FEEC;
}

// ============================================================================
// [VERIFIED] BlackjackHUD::vfunc_01 (0x00167760, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// BlackjackHUD::vfunc_01 (0x00167760, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00167440(void);
extern "C" void __cdecl sub_00025160(int);

class BlackjackHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual BlackjackHUD* vfunc_01(int a1);
};

BlackjackHUD* BlackjackHUD::vfunc_01(int a1)
{
    sub_00167440();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] BlackjackHUD::vfunc_00 (0x001679B0, 18 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// BlackjackHUD::vfunc_00 (Proto 0x001679B0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00167780();
};

class BlackjackHUD
{
public:
    virtual void vfunc_00(int a1, int a2);
};

void BlackjackHUD::vfunc_00(int a1, int a2)
{
    if (a1 == 31) {
        ((Object*)(int)this + -52)->sub_00167780();
    }
}

// ============================================================================
// [VERIFIED] BlackjackHUD::vfunc_02 (0x001679D0, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Lowers the blackjack bet by one step when allowed and refreshes the betting display.
// ============================================================================
// bin: proto
// va: 0x001679D0
// what: Lowers the blackjack bet by one step when allowed and refreshes the betting display.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00167940 { void sub_00167940(); };

extern "C" void __fastcall sub_001679D0(char* value, int unused)
{
    int value2;
    int value3;
    if (*(int*)((char*)(int)value + 0x80) == 0) {
        value2 = *(int*)((char*)(int)value + 0x88);
        value3 = *(int*)((char*)(int)value + 0x8c);
        if (value2 > value3) {
            *(int*)((char*)(int)value + 0x88) = value2 - value3;
        }
    }
    ((C_00167940*)((int)value + -56))->sub_00167940();
    return;
}

// ============================================================================
// [VERIFIED] BlackjackHUD::vfunc_03 (0x00167A00, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Raises the blackjack bet by one step when it stays within the limits and refreshes the betting display.
// ============================================================================
// bin: proto
// va: 0x00167A00
// what: Raises the blackjack bet by one step when it stays within the limits and refreshes the betting display.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00167940 { void sub_00167940(); };

extern "C" void __fastcall sub_00167A00(char* value, int unused)
{
    int value2;
    int value3;
    if (*(int*)((char*)(int)value + 0x80) == 0) {
        value2 = *(int*)((char*)(int)value + 0x8c);
        value3 = *(int*)((char*)(int)value + 0x88);
        if (value3 <= *(int*)((char*)(int)value + 0x84) - value2) {
            if (value3 <= (value2 << 2)) {
                *(int*)((char*)(int)value + 0x88) = value3 + value2;
            }
        }
    }
    ((C_00167940*)((int)value + -56))->sub_00167940();
    return;
}

// ============================================================================
// [VERIFIED] BlackjackHUD::vfunc_05 (0x0018C570, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// BlackjackHUD::vfunc_05 (0x0018C570, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_001727A0(void);

class BlackjackHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_05();
};

void BlackjackHUD::vfunc_05()
{
    sub_001727A0();
}

