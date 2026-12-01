// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/Sprite.cpp (12 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 12 of 17 functions matched (70.59%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Sprite::vfunc_09 (0x00020D30, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Sprite::vfunc_09 (Proto 0x00020D30, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Sprite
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
    char m_pad04[0x40];
    int m_Field44; // +0x44
};

int Sprite::vfunc_09()
{
    return m_Field44;
}

}

// ============================================================================
// [VERIFIED] pure3d::frontend::Sprite::vfunc_16 (0x002086F0, 20 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::frontend::Sprite::vfunc_16 (Proto 0x002086F0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field48
{
    void sub_002003C0();
};

namespace pure3d { namespace frontend {

class Sprite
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
    char m_pad04[0x44];
    Field48 m_Field48; // +0x48
    char m_pad49[0x41];
    unsigned char m_Field8A; // +0x8A
};

void Sprite::vfunc_16()
{
    m_Field48.sub_002003C0();
    m_Field8A &= 247;
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Sprite::vfunc_15 (0x002087C0, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::frontend::Sprite::vfunc_15 (Proto 0x002087C0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d { namespace frontend {

class Sprite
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
    char m_pad04[0x86];
    unsigned char m_Field8A; // +0x8A
};

void Sprite::vfunc_15()
{
    m_Field8A |= 1;
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Sprite::vfunc_17 (0x00208900, 15 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::frontend::Sprite::vfunc_17 (Proto 0x00208900, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00208860(int, int, int);

namespace pure3d { namespace frontend {

class Sprite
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
    virtual void vfunc_17(int a1);
};

void Sprite::vfunc_17(int a1)
{
    sub_00208860(a1, a1, a1);
}

} }

// ============================================================================
// [VERIFIED] pure3d::frontend::Sprite::vfunc_03 (0x00209030, 30 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::frontend::Sprite::vfunc_03 (Proto 0x00209030, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_001FCF60(int);
extern "C" void __cdecl sub_00208F80(void);

namespace pure3d { namespace frontend {

class Sprite
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Sprite* vfunc_03(int a1);
};

Sprite* Sprite::vfunc_03(int a1)
{
    sub_00208F80();
    if (a1 & 1) {
        sub_001FCF60((int)this);
    }
    return this;
}

} }

// ============================================================================
// [VERIFIED] pure3d::Sprite::vfunc_11 (0x0021E010, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::Sprite::vfunc_11 (PC 0x0068D600), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_0021E010.cpp --va 0x0021E010 --bin pc --match 'vfunc_11@Sprite'
// bin: pc
// va: 0x0021E010
// what: Says whether the sprite's shader is lit (false with no shader).
// how: twin
// unit: byte twin of xb 0x0026CF90 (xb_0026CF90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class DrawablePrimitive : public Entity
{
public:
    virtual ~DrawablePrimitive();   // 0x25D0C0
};

class Shader : public Entity
{
public:
    char m_pad0C[0x0A];
    unsigned char m_Flag0 : 1;   // +0x16
    unsigned char m_Lit : 1;
};

class Image;

}

extern "C" void __cdecl sub_0026D2D0(pure3d::Shader* shader);   // lets go of a sprite's shader

namespace pure3d {

class Sprite : public DrawablePrimitive
{
public:
    virtual ~Sprite();
    virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual bool vfunc_11();
    char m_pad0C[0x2C];
    int m_ImageCount;          // +0x38
    void* m_Field3C;           // +0x3C
    Image** m_Images;          // +0x40
    Shader* m_Shader;          // +0x44
};

bool Sprite::vfunc_11()
{
    if (m_Shader)
        return m_Shader->m_Lit;
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::Sprite::vfunc_12 (0x0021E030, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::Sprite::vfunc_12 (0x0026CFB0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x0021E030
// what: Returns bit 2 of the flags byte at +0x16 of the object pointed to by +0x44, or false if null.
// tool: Gemini 4 Neon

struct Field44_0021E030
{
    char m_pad00[0x16];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

namespace pure3d {

class Sprite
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
    char m_pad04[0x40];
    Field44_0021E030* m_Field44; // +0x44
};

bool Sprite::vfunc_12()
{
    if (m_Field44) {
        return m_Field44->m_Flag2;
    }
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::Sprite::vfunc_08 (0x0021E210, 68 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: proto
// va: 0x0021E210
// what: 
// tool: the portal's starter code (no AI)

// pure3d::Sprite::vfunc_08 (Proto 0x0021E210, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int, int);
};

namespace pure3d {

class Sprite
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
    void sub_0021E090(int);
    char m_pad04[0x34];
    int m_Field38; // +0x38
    char m_pad3C[0x4];
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    char m_pad48[0x51];
    bool m_Field99; // +0x99
};

void Sprite::vfunc_08()
{
    int r_edi, t3;

    r_edi = 0;
    if (m_Field38 > 0) {
        do {
            ((Object*)*(int*)(m_Field44 + 12))->vfunc_05(0x584554, *(int*)(*(int*)(m_Field40 + (r_edi * 4)) + 12));
            m_Field99 = true;
            sub_0021E090(r_edi);
            t3 = m_Field38;
            r_edi += 1;
        } while (r_edi < t3);
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::Sprite::vfunc_16 (0x0021E9B0, 16 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Sprite::vfunc_16 (Proto 0x0021E9B0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00018E10(int);
};

namespace pure3d {

class Sprite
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
    virtual void vfunc_16(int a1);
};

void Sprite::vfunc_16(int a1)
{
    ((Object*)a1)->sub_00018E10((int)this + 112);
}

}

// ============================================================================
// [VERIFIED] pure3d::Sprite::vfunc_17 (0x0021E9C0, 42 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Sprite::vfunc_17 (Proto 0x0021E9C0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Sprite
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
    virtual int vfunc_17(int a1);
    char m_pad04[0x84];
    int m_Field88; // +0x88
    int m_Field8C; // +0x8C
    int m_Field90; // +0x90
    int m_Field94; // +0x94
};

int Sprite::vfunc_17(int a1)
{
    *(int*)a1 = m_Field88;
    *(int*)(a1 + 4) = m_Field8C;
    *(int*)(a1 + 8) = m_Field90;
    *(int*)(a1 + 12) = m_Field94;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::Sprite::vfunc_10 (0x0021EB30, 61 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Sprite::vfunc_10 (Proto 0x0021EB30, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" void __stdcall sub_0021E340(int);

namespace pure3d {

class Sprite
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
    char m_pad10[0x34];
    int m_Field44; // +0x44
};

void Sprite::vfunc_10(int a1)
{
    int t3;

    sub_0021E340(m_Field44);
    m_Field44 = 0;
    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t3 = m_Field44;
    if (m_Field44) {
        ((Object*)t3)->vfunc_01();
    }
    m_Field44 = a1;
    m_Field0C = 1;
}

}

// ============================================================================
// [VERIFIED] pure3d::Sprite::vfunc_03 (0x0021EBD0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Sprite::vfunc_03 (0x0021EBD0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0021E940(void);
extern "C" void __cdecl sub_001FCF60(int);

namespace pure3d {

class Sprite
{
public:
    virtual Sprite* vfunc_03(int a1);
};

Sprite* Sprite::vfunc_03(int a1)
{
    sub_0021E940();
    if (a1 & 1) {
        sub_001FCF60((int)this);
    }
    return this;
}

}

