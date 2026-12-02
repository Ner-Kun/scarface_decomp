// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/DecalRenderable.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::DecalRenderable::vfunc_11 (0x0046D150, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046D150.cpp --va 0x0046D150 --bin pc --match 'vfunc_11@DecalRenderable@renderer@@|vfunc_11@DecalRenderable@renderer@'
// bin: pc
// va: 0x0046D150
// unit: byte twin of xb 0x00051810 (renderer::DecalRenderable::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::DecalRenderable::vfunc_11 (0x00051810, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field84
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
    virtual void vfunc_10(int, int);
};

namespace renderer {

class DecalRenderable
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
    char m_pad04[0x80];
    Field84* m_Field84; // +0x84
};

void DecalRenderable::vfunc_11()
{
    m_Field84->vfunc_10(0, 0);
}

}

// ============================================================================
// [VERIFIED] renderer::DecalRenderable::vfunc_03 (0x0046EBB0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// renderer::DecalRenderable::vfunc_03 (0x0046EBB0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0046DC10(void);
extern "C" void __cdecl sub_006E9810(int);

namespace renderer {

class DecalRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual DecalRenderable* vfunc_03(int a1);
};

DecalRenderable* DecalRenderable::vfunc_03(int a1)
{
    sub_0046DC10();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] renderer::DecalRenderable::vfunc_09 (0x0046EBD0, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as renderer::DecalRenderable::vfunc_09 (0x000533C0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_0046EBD0.cpp --va 0x0046EBD0 --bin xb --match 'sub_0046EBD0'
// bin: xb
// va: 0x0046EBD0
// what: Dereferences the pointer chain at +0x84 -> +0x44 -> +0x00 and calls sub_0046CED0 with the argument.
// unit: twin of 0x00053400 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Object_0046EBD0
{
    void sub_0046CED0(int a1);
};

class Class_0046EBD0
{
public:
    void sub_0046EBD0(int a1);
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

void Class_0046EBD0::sub_0046EBD0(int a1)
{
    ((Object_0046EBD0*)*(int*)*(int*)(m_Field84 + 68))->sub_0046CED0(a1);
}

// ============================================================================
// [VERIFIED] renderer::DecalRenderable::vfunc_13 (0x00473C00, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00473C00.cpp --va 0x00473C00 --bin pc --match 'vfunc_13@DecalRenderable@renderer@@|vfunc_13@DecalRenderable@renderer@'
// bin: pc
// va: 0x00473C00
// unit: byte twin of xb 0x00058500 (renderer::DecalRenderable::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x000E7920, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as renderer::DecalRenderable::vfunc_13 (Proto 0x0004EA60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00473C00 (0x00058500, 30 bytes)

struct Struct_00473C00
{
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

class Class_00473C00
{
public:
    Struct_00473C00 sub_00473C00() const;

    char m_pad00[0x44];
    Struct_00473C00 m_Field44; // +0x44
};

// Returns the stored vector by value.
Struct_00473C00 Class_00473C00::sub_00473C00() const
{
    return m_Field44;
}

