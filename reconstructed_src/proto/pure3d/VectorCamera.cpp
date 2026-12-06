// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/VectorCamera.cpp (13 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 13 of 19 functions matched (68.42%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_03 (0x002082C0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LOSManager::LOSManagerFlowClient::vfunc_00 (0x000179C0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::VectorCamera::vfunc_03 (0x002082C0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003AE39C[];
extern "C" void __cdecl sub_001FCF60(int);
extern "C" void __cdecl sub_00247900(void);

namespace pure3d {

class VectorCamera
{
public:
    virtual VectorCamera* vfunc_03(int a1);
};

VectorCamera* VectorCamera::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003AE39C;
    sub_00247900();
    if (a1 & 1) {
        sub_001FCF60((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_08 (0x00247910, 21 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VectorCamera::vfunc_08 (Proto 0x00247910, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class VectorCamera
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
    virtual int vfunc_08(int a1, int a2);
    char m_pad04[0xC];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

int VectorCamera::vfunc_08(int a1, int a2)
{
    int t1;

    *(int*)a1 = m_Field10;
    t1 = m_Field14;
    *(int*)a2 = m_Field14;
    return t1;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_14 (0x00247A30, 41 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VectorCamera::vfunc_14 (Proto 0x00247A30, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00232AA0(int);
};

namespace pure3d {

class VectorCamera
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
    virtual void vfunc_13(int, int);
    virtual void vfunc_14(int a1, int a2);
    virtual void vfunc_15();
    virtual int vfunc_16();
};

void VectorCamera::vfunc_14(int a1, int a2)
{
    vfunc_13(a1, a2);
    ((Object*)a2)->sub_00232AA0(vfunc_16());
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_15 (0x00247A60, 23 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VectorCamera::vfunc_15 (Proto 0x00247A60, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class VectorCamera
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
    virtual void* vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
    char m_pad50[0x7C];
    bool m_FieldCC; // +0xCC
};

void* VectorCamera::vfunc_15()
{
    if (!m_FieldCC) {
        vfunc_28();
    }
    return &m_Field4C;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_16 (0x00247A80, 26 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VectorCamera::vfunc_16 (Proto 0x00247A80, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class VectorCamera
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
    virtual void* vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    char m_pad04[0x88];
    int m_Field8C; // +0x8C
    char m_pad90[0x3C];
    bool m_FieldCC; // +0xCC
};

void* VectorCamera::vfunc_16()
{
    if (!m_FieldCC) {
        vfunc_28();
    }
    return &m_Field8C;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_17 (0x00247AA0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: proto
// va: 0x00247AA0
// what: 
// tool: the portal's starter code (no AI)

// pure3d::VectorCamera::vfunc_17 (Proto 0x00247AA0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class VectorCamera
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
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual int vfunc_21(int);
};

int VectorCamera::vfunc_17(int a1)
{
    return !vfunc_21(a1);
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_19 (0x00247B60, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Brings the camera's matrix up to date if needed, transforms the given point by it and passes the result on.
// ============================================================================
// bin: proto
// va: 0x00247B60
// what: Brings the camera's matrix up to date if needed, transforms the given point by it and passes the result on.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual int s17(int);
};

struct C_00200ae0 { void sub_00200AE0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00247B60(char* self, int edx_unused, int a4)
{
    int t1002;
    unsigned char t1004;
    int t1005;
    int t1010;
    int v_l12[3];
    int t1011;
    int t1016;
    int t1017;
    t1002 = (int)((int)(self));
    t1004 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 204));
    if (t1004 == (unsigned char)0) {
        t1005 = (int)(*(int*)((char*)(t1002)));
        (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1005) + 112))))();
    }
    t1010 = (int)((int)&v_l12);
    t1011 = (int)(t1002 + (int)76);
    ((C_00200ae0*)(t1011))->sub_00200AE0((unsigned int)(a4), (unsigned int)(t1010));
    t1016 = (int)((int)&v_l12);
    t1017 = (int)(t1002);
    ((il2c_vc1*)(t1017))->s17((int)(t1016));
    return;
}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_20 (0x00247BA0, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Brings the camera's matrix up to date if needed, transforms the given point by it and passes the result on with a second value.
// ============================================================================
// bin: proto
// va: 0x00247BA0
// what: Brings the camera's matrix up to date if needed, transforms the given point by it and passes the result on with a second value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual int s18(int, int);
};

struct C_00200ae0 { void sub_00200AE0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00247BA0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    unsigned char t1004;
    int t1005;
    int t1010;
    int v_l12[3];
    int t1011;
    int t1017;
    int t1018;
    t1002 = (int)((int)(self));
    t1004 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 204));
    if (t1004 == (unsigned char)0) {
        t1005 = (int)(*(int*)((char*)(t1002)));
        (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1005) + 112))))();
    }
    t1010 = (int)((int)&v_l12);
    t1011 = (int)(t1002 + (int)76);
    ((C_00200ae0*)(t1011))->sub_00200AE0((unsigned int)(a4), (unsigned int)(t1010));
    t1017 = (int)((int)&v_l12);
    t1018 = (int)(t1002);
    ((il2c_vc1*)(t1018))->s18((int)(t1017), (int)(a8));
    return;
}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_22 (0x00247C70, 52 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VectorCamera::vfunc_22 (Proto 0x00247C70, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class VectorCamera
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
    virtual int vfunc_22(int a1);
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    char m_pad04[0xB8];
    int m_FieldBC; // +0xBC
    int m_FieldC0; // +0xC0
    int m_FieldC4; // +0xC4
    char m_padC8[0x4];
    bool m_FieldCC; // +0xCC
};

int VectorCamera::vfunc_22(int a1)
{
    if (!m_FieldCC) {
        vfunc_28();
    }
    *(int*)a1 = m_FieldBC;
    *(int*)(a1 + 4) = m_FieldC0;
    *(int*)(a1 + 8) = m_FieldC4;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_24 (0x00247CB0, 87 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: proto
// va: 0x00247CB0
// what: 
// tool: the portal's starter code (no AI)

// pure3d::VectorCamera::vfunc_24 (Proto 0x00247CB0, 87 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual int vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30(int, int, int, int);
};

extern "C" int DAT_00464C94;
extern "C" int DAT_00464C98;

namespace pure3d {

class VectorCamera
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int, int);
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
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    char m_pad24[0xA8];
    bool m_FieldCC; // +0xCC
    char m_padCD[0x7];
    unsigned short m_FieldD4; // +0xD4
};

void VectorCamera::vfunc_24()
{
    if (*(unsigned short*)((Object*)DAT_00464C94)->vfunc_17() != m_FieldD4) {
        vfunc_07(m_Field10, m_Field14);
    }
    if (!m_FieldCC) {
        vfunc_28();
    }
    ((Object*)DAT_00464C98)->vfunc_30(m_Field1C, m_Field20, m_Field0C, m_Field18);
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_26 (0x00247DC0, 69 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Gets two points from the camera for the given value and passes each one through another camera method.
// ============================================================================
// bin: proto
// va: 0x00247DC0
// what: Gets two points from the camera for the given value and passes each one through another camera method.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B(int, int, int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19(int, int);
};
struct VObject3 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual int Unk_19(int, int);
};

extern "C" void __fastcall sub_00247DC0(char* value, int unused, int value2, int value3, int value4)
{
    int v_l12[3];
    int v_l24[3];
    ((VObject*)(int)value)->Unk_1B(value2, (int)&v_l24, (int)&v_l12);
    ((VObject2*)(int)value)->Unk_19((int)&v_l24, value3);
    ((VObject3*)(int)value)->Unk_19((int)&v_l12, value4);
    return;
}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_25 (0x00247E10, 43 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::VectorCamera::vfunc_25 (Proto 0x00247E10, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field8C
{
    void sub_00200AE0(int, int);
};

namespace pure3d {

class VectorCamera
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
    virtual void vfunc_25(int a1, int a2);
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    char m_pad04[0x88];
    Field8C m_Field8C; // +0x8C
    char m_pad8D[0x3F];
    bool m_FieldCC; // +0xCC
};

void VectorCamera::vfunc_25(int a1, int a2)
{
    if (!m_FieldCC) {
        vfunc_28();
    }
    m_Field8C.sub_00200AE0(a1, a2);
}

}

// ============================================================================
// [VERIFIED] pure3d::VectorCamera::vfunc_23 (0x00248060, 71 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the camera's matrix from the given one, copies it into its view, marks it current and counts the change.
// ============================================================================
// bin: proto
// va: 0x00248060
// what: Sets the camera's matrix from the given one, copies it into its view, marks it current and counts the change.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_00200960 { void sub_00200960(); };

extern "C" int __fastcall sub_00248060(char* value, int unused, int obj)
{
    int ptr = (int)value + 140;
    memcpy((void*)ptr, (void*)obj, (unsigned int)64);
    int ptr2 = (int)value + 76;
    memcpy((void*)ptr2, (void*)ptr, (unsigned int)64);
    int ptr3 = ptr2;
    *(unsigned char*)((char*)(int)value + 0xcc) = 1;
    ((C_00200960*)ptr3)->sub_00200960();
    int result = *(int*)((char*)(int)value + 0xd8) + 1;
    *(int*)((char*)(int)value + 0xd8) = result;
    return result;
}

