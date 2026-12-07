// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/PauseMenuPageHome.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PauseMenuPageHome::vfunc_00 (0x005E32A0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageHome::vfunc_00 (0x005E32A0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082AA70[];

class PauseMenuPageHome
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPageHome::vfunc_00()
{
    return DAT_0082AA70;
}

// ============================================================================
// [VERIFIED] PauseMenuPageHome::vfunc_60 (0x005E34A0, 47 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as PauseMenuPageHome::vfunc_59 (0x001CB950), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005E34A0
// what: Runs the base pause page step, announces the selected item with event 209 and refreshes the home page.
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
    virtual int Unk_07();
};

extern "C" int __stdcall sub_00430570(unsigned int, unsigned int, unsigned int);
struct C_004310c0 { void sub_004310C0(); };
struct C_005e1dd0 { void sub_005E1DD0(); };
struct C_005e3370 { void sub_005E3370(); };

extern "C" void __fastcall sub_005E34A0(char* value, int unused)
{
    ((C_005e1dd0*)(int)value)->sub_005E1DD0();
    int ptr = *(int*)((char*)(int)value + 0x68);
    int value2 = *(int*)((char*)((VObject*)ptr)->Unk_07() + 8);
    ((C_004310c0*)(int)sub_00430570(209, value2, 0))->sub_004310C0();
    ((C_005e3370*)(int)value)->sub_005E3370();
    return;
}

