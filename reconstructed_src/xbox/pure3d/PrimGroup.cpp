// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/PrimGroup.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 7 functions matched (57.14%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PrimGroup::vfunc_09 (0x002929C0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::PrimGroup::vfunc_09 (Proto 0x0024F280), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PrimGroup::vfunc_09 (Proto 0x002929C0, 4 bytes)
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
// [VERIFIED] pure3d::PrimGroup::vfunc_11 (0x002929D0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::PrimGroup::vfunc_11 (PC 0x006A4700), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_002929D0.cpp --va 0x002929D0 --bin pc --match 'vfunc_11@PrimGroup@pure3d'
// bin: pc
// va: 0x002929D0
// what: Returns bit 1 of the flags byte at +0x16 of the object pointed to at +0x38, or false when the pointer is null.
// how: twin
// unit: byte twin of xb 0x002929D0 (xb_002929D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

namespace pure3d {

struct Shader_002929D0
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
    Shader_002929D0* m_Field38;  // +0x38
};

bool PrimGroup::vfunc_11()
{
    if (m_Field38)
        return m_Field38->m_Bit1;
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroup::vfunc_12 (0x002929F0, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns bit 2 of the flags byte at +0x16 of the object pointed to by +0x38, or false if null.
// ============================================================================
// bin: xb
// va: 0x002929F0
// what: Returns bit 2 of the flags byte at +0x16 of the object pointed to by +0x38, or false if null.
// tool: Gemini 4 Neon

struct Field38_002929F0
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
    Field38_002929F0* m_Field38; // +0x38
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
// [VERIFIED] pure3d::PrimGroup::vfunc_03 (0x00294100, 60 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Destroys the object: drops the reference kept at +0x38, runs DrawablePrimitive's destructor, and frees the memory when asked (flag bit 0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00294100.cpp --va 0x00294100 --bin xb --match '??_GPrimGroup@pure3d'
// bin: xb
// va: 0x00294100
// what: Destroys the object: drops the reference kept at +0x38, runs DrawablePrimitive's destructor, and frees the memory when asked (flag bit 0).
// unit: twin of 0x00255F80 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete_Lib(void* p);   // 0x23F7A0

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace pure3d {

// The base class, as far as this function needs it: its destructor is out of line.
class DrawablePrimitive
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~DrawablePrimitive();
};

class PrimGroup : public DrawablePrimitive
{
public:
    virtual ~PrimGroup();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    char m_pad04[0x34];
    core::IRefCount* m_Field38;   // +0x38
};

PrimGroup::~PrimGroup()
{
    Release(m_Field38);
}

}

