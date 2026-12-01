// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/PoseAnimationController.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PoseAnimationController::vfunc_14 (0x0066D250, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as renderer::InstanceRenderable::vfunc_10 (0x00054F90), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PoseAnimationController::vfunc_14 (0x0066D250, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0066A860(void);

namespace pure3d {

class PoseAnimationController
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
};

void PoseAnimationController::vfunc_14()
{
    sub_0066A860();
}

}

// ============================================================================
// [VERIFIED] pure3d::PoseAnimationController::vfunc_09 (0x0066D260, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::PoseAnimationController::vfunc_09 (Proto 0x0012D8D0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PoseAnimationController::vfunc_09 (Proto 0x0066D260, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class PoseAnimationController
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
};

void PoseAnimationController::vfunc_09()
{
    vfunc_29();
}

}

// ============================================================================
// [VERIFIED] pure3d::PoseAnimationController::vfunc_05 (0x0066DDB0, 69 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::PoseAnimationController::vfunc_05 (Proto 0x002431B0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PoseAnimationController::vfunc_05 (Proto 0x0066DDB0, 69 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0066A730(int);
    void sub_0066DB60(int);
};

extern "C" char DAT_00769114[];
extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class PoseAnimationController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0x30];
    int m_Field34; // +0x34
};

int PoseAnimationController::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(60);
    if (t1) {
        ((Object*)t1)->sub_0066A730((int)this);
        *(int*)t1 = (int)DAT_00769114;
        *(int*)(t1 + 52) = 0;
        *(int*)(t1 + 56) = 0;
        ((Object*)t1)->sub_0066DB60(m_Field34);
        return t1;
    }
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::PoseAnimationController::vfunc_07 (0x0066DE00, 91 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::PoseAnimationController::vfunc_07 (Proto 0x00243200), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PoseAnimationController::vfunc_07 (Proto 0x0066DE00, 91 bytes)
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
    virtual int vfunc_13();
};

extern "C" char DAT_007B9190[];
extern "C" char DAT_007C0164[];
extern "C" char DAT_007F2064[];
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

namespace pure3d {

class PoseAnimationController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int a1);
    void sub_0066DB60(int);
};

void PoseAnimationController::vfunc_07(int a1)
{
    int t1;

    t1 = sub_007027CC(a1, 0, (int)DAT_007B9190, (int)DAT_007C0164, 0);
    if (t1) {
        sub_0066DB60(((Object*)t1)->vfunc_13());
        return;
    }
    sub_0066DB60(sub_007027CC(a1, 0, (int)DAT_007B9190, (int)DAT_007F2064, 0));
}

}

