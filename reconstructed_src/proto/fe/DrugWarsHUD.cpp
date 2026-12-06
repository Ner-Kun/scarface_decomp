// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, fe/DrugWarsHUD.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 11 functions matched (45.45%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] DrugWarsHUD::vfunc_00 (0x0016DD50, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// DrugWarsHUD::vfunc_00 (0x0016DD50, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0041046C[];

class DrugWarsHUD
{
public:
    virtual void* vfunc_00();
};

void* DrugWarsHUD::vfunc_00()
{
    return DAT_0041046C;
}

// ============================================================================
// [VERIFIED] DrugWarsHUD::vfunc_32 (0x0016DEE0, 105 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes input to the base HUD first; if unhandled and a flag is clear, calls one of two global routines depending on the HUD's mode.
// ============================================================================
// bin: proto
// va: 0x0016DEE0
// what: Passes input to the base HUD first; if unhandled and a flag is clear, calls one of two global routines depending on the HUD's mode.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __stdcall sub_000D8FA0(unsigned int, unsigned int, unsigned int);
struct C_000d99e0 { int sub_000D99E0(); };
struct C_0016e3c0 { int sub_0016E3C0(unsigned int, unsigned int); };

extern "C" bool __fastcall sub_0016DEE0(char* value, int unused, int value2, int value3)
{
    int value4 = (int)((C_0016e3c0*)(int)value)->sub_0016E3C0((unsigned int)value2, (unsigned int)value3);
    if ((unsigned char)value4 != 0) {
        return (bool)true;
    }
    if ((unsigned char)value2 == 0) {
        value4 = *(int*)((char*)(int)value + 0xb0);
        if (value4 == 1) {
            ((C_000d99e0*)(int)sub_000D8FA0(128, value4, 0))->sub_000D99E0();
            return (bool)false;
        }
        if (value4 == 2) {
            value4 = (int)((C_000d99e0*)(int)sub_000D8FA0(129, 1, 0))->sub_000D99E0();
        }
    }
    return (bool)false;
}

// ============================================================================
// [VERIFIED] DrugWarsHUD::vfunc_01 (0x0016E050, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// DrugWarsHUD::vfunc_01 (0x0016E050, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0016DCF0(void);
extern "C" void __cdecl sub_00025160(int);

class DrugWarsHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual DrugWarsHUD* vfunc_01(int a1);
};

DrugWarsHUD* DrugWarsHUD::vfunc_01(int a1)
{
    sub_0016DCF0();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] DrugWarsHUD::vfunc_00 (0x001855E0, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// DrugWarsHUD::vfunc_00 (Proto 0x001855E0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00184BF0();
};

class DrugWarsHUD
{
public:
    virtual void vfunc_00();
};

void DrugWarsHUD::vfunc_00()
{
    ((Object*)(int)this + -68)->sub_00184BF0();
}

// ============================================================================
// [VERIFIED] DrugWarsHUD::vfunc_01 (0x001855F0, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// DrugWarsHUD::vfunc_01 (Proto 0x001855F0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00184C50();
};

class DrugWarsHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void DrugWarsHUD::vfunc_01()
{
    ((Object*)(int)this + -68)->sub_00184C50();
}

