// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/OptimizedSpriteParticleEmitter.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 9 functions matched (77.78%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::OptimizedSpriteParticleEmitter::vfunc_12 (0x002584B0, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Returns one flag bit from the particle emitter's attached object, or false when it has none.
// ============================================================================
// bin: proto
// va: 0x002584B0
// what: Returns one flag bit from the particle emitter's attached object, or false when it has none.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" bool __fastcall sub_002584B0(char* value, int unused)
{
    unsigned char flag;
    unsigned char flag2;
    unsigned char flag3;
    int ptr = *(int*)((char*)(int)value + 0xb0);
    if (ptr != 0) {
        flag = *(unsigned char*)((char*)ptr + 0x16);
        flag2 = (unsigned char)(flag >> 2);
        flag3 = (unsigned char)(flag2 & 1);
        return (bool)flag3;
    }
    bool result = false;
    return result;
}

// ============================================================================
// [VERIFIED] pure3d::OptimizedSpriteParticleEmitter::vfunc_17 (0x00258500, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Stores the given number, rounded down to a whole number, in the particle emitter.
// ============================================================================
// bin: proto
// va: 0x00258500
// what: Stores the given number, rounded down to a whole number, in the particle emitter.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002C94CC(...);
extern "C" void __cdecl sub_002C9834(double);

extern "C" void __fastcall sub_00258500(char* value, int unused, float x, int unused2, int unused3)
{
    sub_002C9834(x);
    *(int*)((char*)(int)value + 0xac) = (int)sub_002C94CC();
    return;
}

// ============================================================================
// [VERIFIED] pure3d::OptimizedSpriteParticleEmitter::vfunc_20 (0x00258530, 11 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::OptimizedSpriteParticleEmitter::vfunc_20 (Proto 0x00258530, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class OptimizedSpriteParticleEmitter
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
    char m_pad04[0xA8];
    int m_FieldAC; // +0xAC
};

void OptimizedSpriteParticleEmitter::vfunc_20()
{
    m_FieldAC = -1;
}

}

// ============================================================================
// [VERIFIED] pure3d::OptimizedSpriteParticleEmitter::vfunc_10 (0x0025A3A0, 51 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::OptimizedSpriteParticleEmitter::vfunc_10 (Proto 0x0025A3A0, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

namespace pure3d {

class OptimizedSpriteParticleEmitter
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
    virtual void vfunc_10(int a1);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0xA0];
    int m_FieldB0; // +0xB0
};

void OptimizedSpriteParticleEmitter::vfunc_10(int a1)
{
    int t2;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = m_FieldB0;
    if (m_FieldB0) {
        ((Object*)t2)->vfunc_01();
    }
    m_FieldB0 = a1;
    m_Field0C = 1;
}

}

// ============================================================================
// [VERIFIED] pure3d::OptimizedSpriteParticleEmitter::vfunc_05 (0x0025AB30, 34 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::OptimizedSpriteParticleEmitter::vfunc_05 (Proto 0x0025AB30, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0025A9B0(int);
};

extern "C" int __cdecl sub_001FCF20(int);

namespace pure3d {

class OptimizedSpriteParticleEmitter
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int OptimizedSpriteParticleEmitter::vfunc_05()
{
    int t1;

    t1 = sub_001FCF20(180);
    if (t1) {
        return ((Object*)t1)->sub_0025A9B0((int)this);
    }
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::OptimizedSpriteParticleEmitter::vfunc_19 (0x0025AB90, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: proto
// va: 0x0025AB90
// what: 
// tool: the portal's starter code (no AI)

// pure3d::OptimizedSpriteParticleEmitter::vfunc_19 (Proto 0x0025AB90, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class OptimizedSpriteParticleEmitter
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
    virtual bool vfunc_19(int a1, int a2, int a3);
};

bool OptimizedSpriteParticleEmitter::vfunc_19(int a1, int a2, int a3)
{
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::OptimizedSpriteParticleEmitter::vfunc_03 (0x0025AD80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::OptimizedSpriteParticleEmitter::vfunc_03 (0x0025AD80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0025AAC0(void);
extern "C" void __cdecl sub_001FCF60(int);

namespace pure3d {

class OptimizedSpriteParticleEmitter
{
public:
    virtual OptimizedSpriteParticleEmitter* vfunc_03(int a1);
};

OptimizedSpriteParticleEmitter* OptimizedSpriteParticleEmitter::vfunc_03(int a1)
{
    sub_0025AAC0();
    if (a1 & 1) {
        sub_001FCF60((int)this);
    }
    return this;
}

}

