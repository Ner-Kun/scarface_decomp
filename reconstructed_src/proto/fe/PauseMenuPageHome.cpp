// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, fe/PauseMenuPageHome.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageHome::vfunc_00 (0x00194D10, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageHome::vfunc_00 (0x00194D10, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00413434[];

class PauseMenuPageHome
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPageHome::vfunc_00()
{
    return DAT_00413434;
}

// ============================================================================
// [VERIFIED] PauseMenuPageHome::vfunc_48 (0x00194D20, 115 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Handles choosing an entry on the pause menu's home page, sending a message with the chosen entry unless it is blocked.
// ============================================================================
// bin: proto
// va: 0x00194D20
// what: Handles choosing an entry on the pause menu's home page, sending a message with the chosen entry unless it is blocked.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual int Unk_07();
};

struct C_000d8fa0 { int sub_000D8FA0(unsigned int, unsigned int); };
extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int, unsigned int);
struct C_000d8fb0 { int sub_000D8FB0(); };
struct C_000d99e0 { int sub_000D99E0(); };
struct C_00193880 { int sub_00193880(unsigned int); };
struct C_00193ac0 { int sub_00193AC0(); };

extern "C" int __fastcall sub_00194D20(char* value, int unused)
{
    int value2;
    int ptr;
    int ptr2;
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr6;
    int value3;
    int result = *(int*)((char*)(int)value + 0x44);
    if (result != 0) {
        value2 = *(int*)((char*)result + 0x28);
        ptr = (int)((C_00193880*)(int)value)->sub_00193880((unsigned int)value2);
        result = (int)((C_00193ac0*)ptr)->sub_00193AC0();
        if (*(unsigned char*)((char*)result + 0x54) != 0) {
            ptr2 = *(int*)((char*)(int)value + 0x44);
            ((VObject*)ptr2)->Unk_06(0);
            ptr3 = *(int*)((char*)(int)value + 0x44);
            if (*(int*)((char*)ptr3 + 0x28) == 5) {
                ptr4 = (int)((C_000d8fa0*)ptr3)->sub_000D8FA0((unsigned int)1, (unsigned int)0);
                result = (int)((C_000d8fb0*)ptr4)->sub_000D8FB0();
                if (result != 0) {
                    return result;
                }
            }
            ptr5 = *(int*)((char*)(int)value + 0x44);
            ptr6 = ((VObject2*)ptr5)->Unk_07();
            value3 = *(int*)((char*)ptr6 + 8);
            result = (int)((C_000d99e0*)(int)sub_000D8FA0(135, value3, 0))->sub_000D99E0();
            *(int*)((char*)(int)value + 0x58) = *(int*)((char*)ptr6 + 8);
        }
    }
    return result;
}

// ============================================================================
// [VERIFIED] PauseMenuPageHome::vfunc_44 (0x00195020, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the base page's version of this method, sends a message with the selected entry, then refreshes the home page.
// ============================================================================
// bin: proto
// va: 0x00195020
// what: Runs the base page's version of this method, sends a message with the selected entry, then refreshes the home page.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int, unsigned int);
struct C_000d99e0 { void sub_000D99E0(); };
struct C_00194060 { void sub_00194060(); };
struct C_00194da0 { void sub_00194DA0(); };

extern "C" void __fastcall sub_00195020(char* value, int unused)
{
    ((C_00194060*)(int)value)->sub_00194060();
    int value2 = *(int*)((char*)*(int*)((char*)(int)value + 0x44) + 0x28);
    ((C_000d99e0*)(int)sub_000D8FA0(136, value2, 0))->sub_000D99E0();
    ((C_00194da0*)(int)value)->sub_00194DA0();
    return;
}

// ============================================================================
// [VERIFIED] PauseMenuPageHome::vfunc_45 (0x00195050, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as PauseMenuPageHome::vfunc_44 (Proto 0x00195020), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00195050
// what: Runs the base page's version of this method, sends a message with the selected entry, then refreshes the home page.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int, unsigned int);
struct C_000d99e0 { void sub_000D99E0(); };
struct C_001940A0 { void sub_001940A0(); };
struct C_00194da0 { void sub_00194DA0(); };

extern "C" void __fastcall sub_00195050(char* value, int unused)
{
    ((C_001940A0*)(int)value)->sub_001940A0();
    int value2 = *(int*)((char*)*(int*)((char*)(int)value + 0x44) + 0x28);
    ((C_000d99e0*)(int)sub_000D8FA0(136, value2, 0))->sub_000D99E0();
    ((C_00194da0*)(int)value)->sub_00194DA0();
    return;
}

