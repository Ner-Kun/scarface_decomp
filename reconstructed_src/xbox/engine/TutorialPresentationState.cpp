// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/TutorialPresentationState.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TutorialPresentationState::vfunc_05 (0x0022EFA0, 48 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HUDPresentationState::vfunc_05 (0x0022E2E0), which was matched first;
// its addresses and names were swapped for this function's.
// TutorialPresentationState::vfunc_05 (0x0022EFA0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003D2CE8[];
extern "C" int DAT_0049201C;
extern "C" int __cdecl sub_000702E0(int, int, int, int, int);

class TutorialPresentationState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int TutorialPresentationState::vfunc_05()
{
    int r_eax;

    r_eax = DAT_0049201C;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_000702E0((int)DAT_003D2CE8, 0, 0, 0, -1);
        m_Field08 = 3;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] TutorialPresentationState::vfunc_07 (0x0022F040, 48 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ExoticsPresentationState::vfunc_07 (0x0022E800), which was matched first;
// its addresses and names were swapped for this function's.
// TutorialPresentationState::vfunc_07 (0x0022F040, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003D2D24[];
extern "C" int DAT_0049201C;
extern "C" int __cdecl sub_000702E0(int, int, int, int, int);

class TutorialPresentationState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int TutorialPresentationState::vfunc_07()
{
    int r_eax;

    r_eax = DAT_0049201C;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_000702E0((int)DAT_003D2D24, 0, 0, 0, -1);
        m_Field08 = 5;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] TutorialPresentationState::vfunc_08 (0x0022F070, 48 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as TutorialPresentationState::vfunc_08 (Proto 0x001EE210), which was matched first;
// its addresses and names were swapped for this function's.
// TutorialPresentationState::vfunc_08 (Proto 0x0022F070, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003D2D44[];
extern "C" int DAT_0049201C;
extern "C" int __cdecl sub_000702E0(int, int, int, int, int);

class TutorialPresentationState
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
    virtual int vfunc_08();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int TutorialPresentationState::vfunc_08()
{
    int r_eax;

    r_eax = DAT_0049201C;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_000702E0((int)DAT_003D2D44, 0, 0, 0, -1);
        m_Field08 = 6;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] TutorialPresentationState::vfunc_10 (0x0022F0A0, 103 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: When the tutorial's queue is done, restores three game settings, tells the HUD manager and moves the state on to its next step.
// ============================================================================
// bin: xb
// va: 0x0022F0A0
// what: When the tutorial's queue is done, restores three game settings, tells the HUD manager and moves the state on to its next step.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004879E8;
extern "C" int DAT_0048C23C;
extern "C" int DAT_0049201C;
extern "C" void __cdecl sub_00048100(...);
extern "C" int __cdecl sub_0004A480(...);
struct C_00195a70 { void sub_00195A70(unsigned int); };

extern "C" int __fastcall sub_0022F0A0(char* value, int unused)
{
    int result = DAT_0049201C;
    if (*(int*)((char*)result + 0x14) == *(int*)((char*)result + 0x18)) {
        sub_0004A480((unsigned int)0, (unsigned int)1);
        sub_0004A480((unsigned int)1, (unsigned int)1);
        if ((*(unsigned char*)((char*)DAT_004879E8 + 0x4c) & 8) != 0) {
            sub_00048100((unsigned int)-1);
        }
        ((C_00195a70*)DAT_0048C23C)->sub_00195A70((unsigned int)1);
        result = (int)sub_0004A480((unsigned int)2, (unsigned int)1);
        *(int*)((char*)(int)value + 8) = 8;
        *(int*)((char*)(int)value + 4) = 4;
    }
    return result;
}

