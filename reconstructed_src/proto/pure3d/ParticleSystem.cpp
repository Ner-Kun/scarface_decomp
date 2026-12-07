// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/ParticleSystem.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 9 functions matched (55.56%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_25 (0x00210980, 22 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::ParticleSystem::vfunc_25 (Proto 0x00210980, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00216AD0(void);

namespace pure3d {

class ParticleSystem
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
    virtual int vfunc_25();
};

int ParticleSystem::vfunc_25()
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = *(int*)(r_ecx + 152);
    if (r_eax) {
        r_eax = sub_00216AD0();
        r_eax += 1;
        return r_eax;
    }
    return sub_00216AD0();
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_27 (0x002109A0, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Returns the particle system's own stored item for index zero, otherwise looks the item up by index in the base container.
// ============================================================================
// bin: proto
// va: 0x002109A0
// what: Returns the particle system's own stored item for index zero, otherwise looks the item up by index in the base container.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00216b60 { int sub_00216B60(unsigned int); };

extern "C" int __fastcall sub_002109A0(char* value, int unused, int value2)
{
    int result = *(int*)((char*)(int)value + 0x98);
    int count = value2;
    if (result != 0) {
        if (count == 0) {
            return result;
        }
        --count;
    }
    value2 = count;
    return (int)((C_00216b60*)(int)value)->sub_00216B60((unsigned int)value2);
    return result;
}

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_26 (0x002109C0, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Returns the particle system's own stored item when its id matches, otherwise looks it up by id in the base container.
// ============================================================================
// bin: proto
// va: 0x002109C0
// what: Returns the particle system's own stored item when its id matches, otherwise looks it up by id in the base container.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00216b00 { int sub_00216B00(unsigned int); };

extern "C" int __fastcall sub_002109C0(char* value, int unused, int value2)
{
    int result = *(int*)((char*)(int)value + 0x98);
    int value3 = value2;
    if (result != 0) {
        if (*(int*)((char*)result + 8) == value3) {
            return result;
        }
    }
    value2 = value3;
    return (int)((C_00216b00*)(int)value)->sub_00216B00((unsigned int)value2);
    return result;
}

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_05 (0x00210E30, 34 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::ParticleSystem::vfunc_05 (Proto 0x00210E30, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00210DA0(int);
};

extern "C" int __cdecl sub_001FCF20(int);

namespace pure3d {

class ParticleSystem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int ParticleSystem::vfunc_05()
{
    int t1;

    t1 = sub_001FCF20(160);
    if (t1) {
        return ((Object*)t1)->sub_00210DA0((int)this);
    }
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleSystem::vfunc_11 (0x00210E60, 29 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::ParticleSystem::vfunc_11 (0x00254DF0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_00210E60.cpp --va 0x00210E60 --bin xb --match 'vfunc_11@ParticleSystem'
// bin: xb
// va: 0x00210E60
// what: Runs a particle system's slot 11: its own step (0x254C00), then slot 14 of its drawable with 0.
// unit: ParticleSystem (examiner 12-30 §5 group O)
// tool: Claude Opus 5.5 (from the bytes)

namespace pure3d {

// What a drawable container holds (no type information here).
class Class_0025A770
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a, char pass);   // +0x20
    virtual void vfunc_09();                  // +0x24
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13();
    virtual void vfunc_14(int a);             // +0x38
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18();
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22();
    virtual void vfunc_23();
    virtual bool vfunc_24();                  // +0x60
    int m_Field04;
    unsigned int m_Uid;          // +0x08
};

class DrawableContainer
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a, char pass);  // 0x25A580
    virtual bool vfunc_09();                  // 0x25A600
    virtual void vfunc_10();
    virtual void vfunc_11();                  // 0x25A770
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26();
    virtual unsigned int vfunc_27();
    virtual Class_0025A770* vfunc_28(unsigned int uid);    // 0x25A810
    virtual Class_0025A770* vfunc_29(unsigned int index);  // 0x25A880
    char m_pad04[0x54];
};

class ParticleSystem : public DrawableContainer
{
public:
    virtual void vfunc_08(int a, char pass);
    virtual bool vfunc_09();
    virtual void vfunc_11();
    virtual Class_0025A770* vfunc_28(unsigned int uid);
    virtual Class_0025A770* vfunc_29(unsigned int index);
    void sub_00210A60();
    char m_pad58[0x40];
    Class_0025A770* m_Field98;   // +0x98
};

void ParticleSystem::vfunc_11()
{
    sub_00210A60();
    if (m_Field98)
        m_Field98->vfunc_14(0);
}

}

