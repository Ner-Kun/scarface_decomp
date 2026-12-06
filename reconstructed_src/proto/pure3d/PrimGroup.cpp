// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/PrimGroup.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 6 functions matched (66.67%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PrimGroup::vfunc_09 (0x0024F280, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::PrimGroup::vfunc_09 (Proto 0x0024F280, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class PrimGroup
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
    virtual int vfunc_09();
    char m_pad04[0x34];
    int m_Field38; // +0x38
};

int PrimGroup::vfunc_09()
{
    return m_Field38;
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroup::vfunc_11 (0x0024F290, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::PrimGroup::vfunc_11 (PC 0x006A4700), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_0024F290.cpp --va 0x0024F290 --bin pc --match 'vfunc_11@PrimGroup@pure3d'
// bin: pc
// va: 0x0024F290
// what: Returns bit 1 of the flags byte at +0x16 of the object pointed to at +0x38, or false when the pointer is null.
// how: twin
// unit: byte twin of xb 0x002929D0 (xb_002929D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

namespace pure3d {

struct Shader_0024F290
{
    char m_pad00[0x16];
    unsigned char m_Bit0 : 1;
    unsigned char m_Bit1 : 1;    // +0x16 bit 1
};

class PrimGroup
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
    virtual bool vfunc_11();
    char m_pad04[0x34];
    Shader_0024F290* m_Field38;  // +0x38
};

bool PrimGroup::vfunc_11()
{
    if (m_Field38)
        return m_Field38->m_Bit1;
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroup::vfunc_12 (0x0024F2B0, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::PrimGroup::vfunc_12 (0x002929F0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x0024F2B0
// what: Returns bit 2 of the flags byte at +0x16 of the object pointed to by +0x38, or false if null.
// tool: Gemini 4 Neon

struct Field38_0024F2B0
{
    char m_pad00[0x16];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

namespace pure3d {

class PrimGroup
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
    virtual bool vfunc_12();
    char m_pad04[0x34];
    Field38_0024F2B0* m_Field38; // +0x38
};

bool PrimGroup::vfunc_12()
{
    if (m_Field38) {
        return m_Field38->m_Flag2;
    }
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroup::vfunc_10 (0x0024F760, 110 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Replaces the primitive group's attached reference-counted object and sets the group's mode from the new object's type bytes.
// ============================================================================
// bin: proto
// va: 0x0024F760
// what: Replaces the primitive group's attached reference-counted object and sets the group's mode from the new object's type bytes.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00();
};
struct VObject2 {
    virtual void Unk_00();
    virtual int Unk_01();
};

extern "C" void __fastcall sub_0024F760(char* value, int unused, int obj)
{
    int value2;
    if (obj != 0) {
        value2 = ((VObject*)obj)->Unk_00();
    }
    int ptr = *(int*)((char*)(int)value + 0x38);
    if (ptr != 0) {
        value2 = ((VObject2*)ptr)->Unk_01();
    }
    *(int*)((char*)(int)value + 0x38) = obj;
    if (obj != 0) {
        if (*(unsigned char*)((char*)obj + 0x15) == 5) {
            *(int*)((char*)(int)value + 0xc) = 22;
            return;
        }
        *(unsigned char*)&value2 = *(unsigned char*)((char*)obj + 0x14);
        if ((unsigned char)value2 == 1 || !((unsigned char)value2 != 2 && ((unsigned char)value2 != 3 && ((unsigned char)value2 != 7 && ((unsigned char)value2 != 4 && ((unsigned char)value2 != 5 && (unsigned char)value2 != 6)))))) {
            *(int*)((char*)(int)value + 0xc) = 1;
            return;
        }
    }
    *(int*)((char*)(int)value + 0xc) = 0;
    return;
}

