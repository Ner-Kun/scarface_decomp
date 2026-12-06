// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Mod_RequestVocal.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandMods::Mod_RequestVocal::vfunc_00 (0x001354B0, 75 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: AICommandMods::Mod_RequestVocal's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as AICommandMods::Mod_ExecScript::vfunc_00 (0x001350E0), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_RequestVocal::vfunc_00 (0x001354B0, 75 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00026F40(int);
    void sub_00026F60();
};

extern "C" char DAT_003B179C[];
extern "C" char DAT_003B19B8[];
extern "C" int DAT_0048A09C;
extern "C" void __cdecl sub_00027600(int);

namespace AICommandMods {

class Mod_RequestVocal
{
public:
    virtual Mod_RequestVocal* vfunc_00(int a1);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

Mod_RequestVocal* Mod_RequestVocal::vfunc_00(int a1)
{
    int local_4;

    *(int*)this = (int)DAT_003B19B8;
    ((Object*)(int)(&local_4))->sub_00026F40(DAT_0048A09C);
    sub_00027600(m_Field08);
    ((Object*)(int)(&local_4))->sub_00026F60();
    *(int*)this = (int)DAT_003B179C;
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] AICommandMods::Mod_RequestVocal::vfunc_01 (0x001357A0, 39 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// ============================================================================
// Same machine code as AICommandMods::Mod_RequestVocal::vfunc_01 (Proto 0x0011A900), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x001357A0
// what: Requests the modifier's vocal line right away when its delay is zero, and marks it requested.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0039D584;
struct C_00135500 { int sub_00135500(unsigned int); };

extern "C" void __fastcall sub_001357A0(char* value, int unused, int unused2, int value2)
{
    if (!(*(float*)((char*)(int)value + 0xc) != DAT_0039D584)) {
        ((C_00135500*)(int)value)->sub_00135500((unsigned int)value2);
        *(unsigned char*)((char*)(int)value + 0x10) = 1;
    }
    return;
}

// ============================================================================
// [VERIFIED] AICommandMods::Mod_RequestVocal::vfunc_02 (0x001357D0, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// ============================================================================
// Same machine code as AICommandMods::Mod_RequestVocal::vfunc_02 (Proto 0x0011A930), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x001357D0
// what: Requests the modifier's vocal line once the command has run past its delay, marking it requested; returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00132fa0 { double sub_00132FA0(); };
struct C_00135500 { int sub_00135500(unsigned int); };

extern "C" bool __fastcall sub_001357D0(char* value, int unused, int obj, int value2)
{
    bool result;
    if (*(unsigned char*)((char*)(int)value + 0x10) == 0) {
        if ((double)((C_00132fa0*)obj)->sub_00132FA0() >= *(float*)((char*)(int)value + 0xc)) {
            ((C_00135500*)(int)value)->sub_00135500((unsigned int)value2);
            result = true;
            *(unsigned char*)((char*)(int)value + 0x10) = result;
            return result;
        }
    }
    return (bool)true;
}

