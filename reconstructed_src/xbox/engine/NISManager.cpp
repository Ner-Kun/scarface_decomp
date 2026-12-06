// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/NISManager.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISManager::vfunc_01 (0x000CC830, 129 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Handles an input event for the cutscene manager, switching a global setting for one event code; always returns 1.
// ============================================================================
// bin: xb
// va: 0x000CC830
// what: Handles an input event for the cutscene manager, switching a global setting for one event code; always returns 1.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004879E8;
extern "C" unsigned char DAT_00492018;
extern "C" int DAT_0049201C;
extern "C" double __cdecl sub_0001EED0(...);
struct C_000cbd90 { void sub_000CBD90(unsigned int, unsigned int); };
struct C_0022d730 { void sub_0022D730(unsigned int); };

extern "C" int __fastcall sub_000CC830(char* value, int unused, int value2, int value3)
{
    unsigned char flag;
    int ptr;
    if (*(unsigned char*)((char*)(int)value + 0x295) != 0) {
        sub_0001EED0((unsigned int)1);
    }
    if (*(unsigned char*)((char*)(int)value + 0x297) == 0) {
        if (value3 == 64) {
            if ((*(unsigned char*)((char*)DAT_004879E8 + 0x4c) & 16) != 0) {
                flag = DAT_00492018;
                ptr = DAT_0049201C;
                if (flag != 0) {
                    ((C_0022d730*)ptr)->sub_0022D730((unsigned int)3);
                    return 1;
                }
                ((C_0022d730*)ptr)->sub_0022D730((unsigned int)0);
                return 1;
            }
        } else if (value3 == 16) {
            ((C_000cbd90*)(int)value)->sub_000CBD90((unsigned int)value2, (unsigned int)value3);
        }
    }
    return 1;
}

// ============================================================================
// [VERIFIED] NISManager::vfunc_02 (0x000CD660, 215 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the cutscene manager's update for this frame, calling the step that matches its current state.
// ============================================================================
// bin: xb
// va: 0x000CD660
// what: Runs the cutscene manager's update for this frame, calling the step that matches its current state.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_004879E8[];
extern "C" unsigned char DAT_0048A9D8[];
extern "C" unsigned char DAT_004928FC[];
struct C_000cbd90 { void sub_000CBD90(unsigned int, unsigned int); };
struct C_000cbe10 { void sub_000CBE10(unsigned int, unsigned int); };
struct C_000cc2e0 { void sub_000CC2E0(unsigned int, unsigned int); };
struct C_000cc420 { int sub_000CC420(unsigned int, unsigned int); };
struct C_000ccf10 { void sub_000CCF10(unsigned int, unsigned int); };
struct C_0010ec60 { int sub_0010EC60(unsigned int); };
extern "C" int __cdecl sub_002A9290(...);

extern "C" void __fastcall sub_000CD660(char* value, int unused, int value2, int value3, int unused2)
{
    int ptr;
    int ptr2;
    int value4;
    unsigned char flag;
    int value5;
    int ptr3;
    unsigned char flag2;
    int value6;
    int value7;
    int ptr4;
    int ptr5;
    int value8;
    int value9;
    int ptr6;
    int ptr7;
    int ptr8;
    int value10;
    int ptr9;
    ptr = (int)value;
    sub_002A9290((unsigned int)2);
    ptr2 = *(int*)DAT_0048A9D8;
    do {
        if (ptr2 != 0) {
            value4 = *(int*)((char*)ptr2 + 0x1ac);
            if (value4 != 0) {
                value4 = *(int*)((char*)ptr2 + 0x108);
                if (value4 != 0) {
                    flag = 1;
                    break;
                }
            }
        }
        flag = 0;
    } while (0);
    value5 = *(int*)((char*)ptr + 0x270);
    if (value5 == 1) {
        ptr3 = *(int*)DAT_004928FC;
        flag2 = *(unsigned char*)((char*)ptr3 + 0x90);
        if (flag2 == 0) {
            if (flag != 0) {
                value6 = ptr + 132;
                value7 = ptr + 4;
                ptr4 = ptr;
                ((C_000cc420*)ptr4)->sub_000CC420((unsigned int)value7, (unsigned int)value6);
                return;
            }
        }
    }
    if (value5 == 2) {
        ptr5 = *(int*)DAT_004879E8;
        ((C_0010ec60*)ptr5)->sub_0010EC60((unsigned int)16);
        return;
    }
    value8 = value2;
    value9 = value3;
    if (value5 == 3) {
        ptr6 = ptr;
        ((C_000cbd90*)ptr6)->sub_000CBD90((unsigned int)value8, (unsigned int)value9);
    }
    if (*(int*)((char*)ptr + 0x270) == 4) {
        ptr7 = ptr;
        ((C_000cbe10*)ptr7)->sub_000CBE10((unsigned int)value8, (unsigned int)value9);
    }
    if (*(int*)((char*)ptr + 0x270) == 5) {
        ptr8 = ptr;
        ((C_000ccf10*)ptr8)->sub_000CCF10((unsigned int)value8, (unsigned int)value9);
    }
    value10 = *(int*)((char*)ptr + 0x270);
    if (value10 == 0) {
        ptr9 = ptr;
        ((C_000cc2e0*)ptr9)->sub_000CC2E0((unsigned int)value8, (unsigned int)value9);
    }
    sub_002A9290();
    return;
}

// ============================================================================
// [VERIFIED] NISManager::vfunc_03 (0x000CD740, 180 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Handles a second kind of input event for the cutscene manager, returning 2 when the event was used and 1 otherwise.
// ============================================================================
// bin: xb
// va: 0x000CD740
// what: Handles a second kind of input event for the cutscene manager, returning 2 when the event was used and 1 otherwise.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004870E4;
extern "C" int DAT_004879E8;
extern "C" int DAT_0049201C;
struct C_000ccf10 { int sub_000CCF10(unsigned int, unsigned int); };
struct C_0022d730 { void sub_0022D730(unsigned int); };
struct C_0022d770 { int sub_0022D770(unsigned int); };

extern "C" int __fastcall sub_000CD740(char* value, int unused, int value2, int value3)
{
    int value4;
    int result;
    if (*(unsigned char*)((char*)(int)value + 0x297) == 0) {
        if (value3 == 64) {
            if ((*(unsigned char*)((char*)DAT_004879E8 + 0x48) & 16) != 0) {
                if ((*(unsigned char*)((char*)(int)value + 0x274) & 32) != 0) {
                    if ((unsigned char)(int)((C_0022d770*)DAT_0049201C)->sub_0022D770((unsigned int)4) == 0) {
                        if (*(int*)((char*)(int)value + 0x28c) == 0) {
                            ((C_0022d730*)DAT_0049201C)->sub_0022D730((unsigned int)4);
                            *(int*)((char*)(int)value + 0x28c) = 1;
                        }
                        ++DAT_004870E4;
                        return 2;
                    }
                    *(int*)((char*)(int)value + 0x28c) = 0;
                    DAT_004870E4 = 0;
                    return 1;
                }
            }
        } else if (value3 == 16) {
            value4 = (int)((C_000ccf10*)(int)value)->sub_000CCF10((unsigned int)value2, (unsigned int)value3);
            result = 2;
            if ((unsigned char)value4 != 0) {
                return result;
            }
        }
    }
    result = 1;
    return result;
}

// ============================================================================
// [VERIFIED] NISManager::vfunc_00 (0x000CD830, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: NISManager's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISManager::vfunc_00 (0x000CD830, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_000CD5A0(void);
extern "C" void __cdecl sub_00027600(int);

class NISManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISManager* vfunc_00(int a1);
};

NISManager* NISManager::vfunc_00(int a1)
{
    sub_000CD5A0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

