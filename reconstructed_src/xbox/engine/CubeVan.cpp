// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/CubeVan.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CubeVan::vfunc_00 (0x0021C1D0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns CubeVan's static class record (ConcreteClassRep<CubeVan>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CubeVan::vfunc_00 (0x0021C1D0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0044CC34[];

class CubeVan
{
public:
    virtual void* vfunc_00();
};

void* CubeVan::vfunc_00()
{
    return DAT_0044CC34;
}

// ============================================================================
// [VERIFIED] CubeVan::vfunc_01 (0x0021C360, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: CubeVan's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// CubeVan::vfunc_01 (0x0021C360, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003D050C[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_00213AB0(void);

class CubeVan
{
public:
    virtual void vfunc_00();
    virtual CubeVan* vfunc_01(int a1);
};

CubeVan* CubeVan::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003D050C;
    sub_00213AB0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] CubeVan::vfunc_67 (0x0021C390, 82 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x0021C390
// what: 
// tool: the portal's starter code (no AI)

// CubeVan::vfunc_67 (0x0021C390, 82 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field104
{
    void sub_00098B90(int);
};

extern "C" char DAT_004195CC[];
extern "C" char DAT_00419818[];
extern "C" void __stdcall sub_00218960(int, int);
extern "C" int __cdecl sub_002FC034(int, int, int, int, int);

class CubeVan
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
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67(int a1, int a2);
    char m_pad04[0x100];
    Field104 m_Field104; // +0x104
    char m_pad105[0x7];
    bool m_Field10C; // +0x10C
};

void CubeVan::vfunc_67(int a1, int a2)
{
    sub_00218960(a1, a2);
    if (!m_Field10C) {
        if (!((unsigned char)a2)) goto L_4C;
        m_Field104.sub_00098B90(sub_002FC034(a1, 0, (int)DAT_004195CC, (int)DAT_00419818, 0));
        m_Field10C = true;
    }
L_4C:
    ;
}

// ============================================================================
// [VERIFIED] CubeVan::vfunc_70 (0x0021C3F0, 49 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the base handler for the given object and sets a flag when that object is the one the van keeps a handle to.
// ============================================================================
// bin: xb
// va: 0x0021C3F0
// what: Runs the base handler for the given object and sets a flag when that object is the one the van keeps a handle to.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
struct C_00218a50 { int sub_00218A50(unsigned int); };

extern "C" void __fastcall sub_0021C3F0(char* value, int unused, int value2)
{
    int value3 = (int)((C_00218a50*)(int)value)->sub_00218A50((unsigned int)value2);
    if (value2 != 0) {
        value3 = (int)sub_0002AC90((unsigned int)*(int*)((char*)(int)value + 0x104));
        if (value2 == value3) {
            *(unsigned char*)((char*)(int)value + 0x10d) = 1;
        }
    }
    return;
}

