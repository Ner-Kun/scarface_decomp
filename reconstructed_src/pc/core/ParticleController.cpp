// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/ParticleController.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 10 functions matched (60.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ParticleController::vfunc_13 (0x0041C180, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ParticleController::vfunc_13 (Proto 0x000CF320), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleController::vfunc_13 (Proto 0x0041C180, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class ParticleController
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
    virtual float vfunc_13();
    char m_pad04[0x34];
    float m_Field38; // +0x38
};

float ParticleController::vfunc_13()
{
    return m_Field38;
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleController::vfunc_08 (0x006A11E0, 16 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ParticleController::vfunc_08 (Proto 0x0024E660), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleController::vfunc_08 (Proto 0x006A11E0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class ParticleController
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
    virtual void vfunc_08(float a1, int a2);
    char m_pad04[0xC];
    float m_Field10; // +0x10
    char m_pad14[0x2C];
    float m_Field40; // +0x40
};

void ParticleController::vfunc_08(float a1, int a2)
{
    m_Field40 = (a1 * m_Field10) + m_Field40;
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleController::vfunc_12 (0x006A11F0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ParticleController::vfunc_12 (Proto 0x0024E670), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleController::vfunc_12 (Proto 0x006A11F0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class ParticleController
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
    virtual float vfunc_12();
    char m_pad04[0x38];
    float m_Field3C; // +0x3C
};

float ParticleController::vfunc_12()
{
    return m_Field3C;
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleController::vfunc_05 (0x006A1520, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A1520.cpp --va 0x006A1520 --bin pc --match 'vfunc_05@ParticleController@pure3d@@|vfunc_05@ParticleController@pure3d@'
// bin: pc
// va: 0x006A1520
// unit: byte twin of xb 0x00292030 (pure3d::ParticleController::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::ParticleController::vfunc_05 (Proto 0x0024E9A0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleController::vfunc_05 (Proto 0x00292030, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006A13C0(int);
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class ParticleController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int ParticleController::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(80);
    if (t1) {
        return ((Object*)t1)->sub_006A13C0((int)this);
    }
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleController::vfunc_03 (0x006A1540, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleController::vfunc_03 (0x006A1540, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006A14C0(void);
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class ParticleController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ParticleController* vfunc_03(int a1);
};

ParticleController* ParticleController::vfunc_03(int a1)
{
    sub_006A14C0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::ParticleController::vfunc_07 (0x006A1680, 42 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::CameraAnimationController::vfunc_07 (Proto 0x00248B20), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleController::vfunc_07 (Proto 0x006A1680, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007B9190[];
extern "C" char DAT_007BF9A8[];
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

namespace pure3d {

class ParticleController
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
    void sub_006A1560(int);
};

void ParticleController::vfunc_07(int a1)
{
    sub_006A1560(sub_007027CC(a1, 0, (int)DAT_007B9190, (int)DAT_007BF9A8, 0));
}

}

