// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/PoseAnimationController.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 8 functions matched (87.50%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PoseAnimationController::vfunc_09 (0x002863F0, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::PoseAnimationController::vfunc_09 (Proto 0x0012D8D0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PoseAnimationController::vfunc_09 (Proto 0x002863F0, 5 bytes)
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
// [VERIFIED] pure3d::PoseAnimationController::vfunc_14 (0x00286400, 9 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtAntialiasControl::vfunc_03 (0x00267E90), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00286400
// what: 
// tool: the portal's starter code (no AI)

// pure3d::PoseAnimationController::vfunc_14 (0x00286400, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __stdcall sub_00273C80(int);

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
    virtual void vfunc_14(int a1);
};

void PoseAnimationController::vfunc_14(int a1)
{
    sub_00273C80(a1);
}

}

// ============================================================================
// [VERIFIED] pure3d::PoseAnimationController::vfunc_26 (0x00286CC0, 44 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::PoseAnimationController::vfunc_26 (0x00286CC0, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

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
    virtual int vfunc_26(int a1, int a2, int a3);
    void sub_00273C10(int, int, int);
    int sub_00286520();
    char m_pad04[0x30];
    int m_Field34; // +0x34
};

int PoseAnimationController::vfunc_26(int a1, int a2, int a3)
{
    int r_eax;

    r_eax = a3;
    sub_00273C10(a1, a2, a3);
    r_eax = m_Field34;
    if (r_eax) {
        r_eax = sub_00286520();
    }
    return r_eax;
}

}

// ============================================================================
// [VERIFIED] pure3d::PoseAnimationController::vfunc_29 (0x00286D80, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::PoseAnimationController::vfunc_29 (Proto 0x00242FE0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00286D80
// what: Reads the controller's frame at its current time and applies it to the pose.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { double m(unsigned int); };
typedef double (il2c_gm0::*il2c_gp0)(unsigned int);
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
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual int s27(float);
};

struct C_00286410 { int sub_00286410(unsigned int); };

extern "C" void __fastcall sub_00286D80(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    double t3;
    int t1009;
    int t1010;
    int t1013;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 56));
    t1004 = (int)(*(int*)((char*)(t1002)));
    t3 = (double)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1004) + 60))))((unsigned int)(t1003));
    t1009 = (int)(t1002);
    t1010 = (int)((il2c_vc1*)(t1009))->s27((float)((t3)));
    t1013 = (int)(t1002);
    ((C_00286410*)(t1013))->sub_00286410((unsigned int)(t1010));
    return;
}

// ============================================================================
// [VERIFIED] pure3d::PoseAnimationController::vfunc_03 (0x00286F10, 83 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Deleting destructor: sets the vtable, releases +0x34, frees the buffer at +0x38 (0x27600), runs the base destructor (0x273BE0), frees on request.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00286F10.cpp --va 0x00286F10 --bin xb --match 'vfunc_03@PoseAnimationController@pure3d@'
// bin: xb
// va: 0x00286F10
// what: Deleting destructor: sets the vtable, releases +0x34, frees the buffer at +0x38 (0x27600), runs the base destructor (0x273BE0), frees on request.
// unit: twin of 0x0027D540 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" char DAT_003D8184[];   // this class's vtable
extern "C" void __cdecl sub_0023F7A0(void* p);   // frees memory
extern "C" void __cdecl sub_00027600(void* p);   // frees a buffer

class Object
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();     // +0x04: drops a reference
};

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p) {
        p->vfunc_01();
        p = 0;
    }
}

namespace pure3d {

class PoseAnimationController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PoseAnimationController* vfunc_03(int flags);
    void sub_00273BE0();         // the base class destructor
    char m_pad04[0x30];
    Object* m_Field34;   // +0x34
    void* m_Field38;   // +0x38
};

PoseAnimationController* PoseAnimationController::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003D8184;
    Release(m_Field34);
    if (m_Field38) {
        sub_00027600(m_Field38);
        m_Field38 = 0;
    }
    sub_00273BE0();
    if (flags & 1) {
        sub_0023F7A0(this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::PoseAnimationController::vfunc_05 (0x00286F70, 69 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::PoseAnimationController::vfunc_05 (Proto 0x002431B0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PoseAnimationController::vfunc_05 (Proto 0x00286F70, 69 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00273B50(int);
    void sub_00286CF0(int);
};

extern "C" char DAT_003D8184[];
extern "C" int __cdecl sub_0023F760(int);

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

    t1 = sub_0023F760(60);
    if (t1) {
        ((Object*)t1)->sub_00273B50((int)this);
        *(int*)t1 = (int)DAT_003D8184;
        *(int*)(t1 + 52) = 0;
        *(int*)(t1 + 56) = 0;
        ((Object*)t1)->sub_00286CF0(m_Field34);
        return t1;
    }
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::PoseAnimationController::vfunc_07 (0x00286FC0, 95 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00286FC0
// what: 
// tool: the portal's starter code (no AI)

// pure3d::PoseAnimationController::vfunc_07 (0x00286FC0, 95 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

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

extern "C" char DAT_00419538[];
extern "C" char DAT_0041CF34[];
extern "C" char DAT_0045AC18[];
extern "C" int __cdecl sub_002FC034(int, int, int, int, int);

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
    void sub_00286CF0(int);
};

void PoseAnimationController::vfunc_07(int a1)
{
    int r_edi, t1;

    r_edi = a1;
    t1 = sub_002FC034(a1, 0, (int)DAT_00419538, (int)DAT_0041CF34, 0);
    if (t1) {
        sub_00286CF0(((Object*)t1)->vfunc_13());
        return;
    }
    sub_00286CF0(sub_002FC034(r_edi, 0, (int)DAT_00419538, (int)DAT_0045AC18, 0));
}

}

