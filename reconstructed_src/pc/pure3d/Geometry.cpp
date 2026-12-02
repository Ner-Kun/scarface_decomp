// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Geometry.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 11 functions matched (36.36%). NOT COMPLETE YET.
// The 7 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Geometry::vfunc_21 (0x0069C5C0, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::Geometry::vfunc_21 (0x0027FE30), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Geometry::vfunc_21 (0x0069C5C0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Geometry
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
    virtual float vfunc_21();
    char m_pad04[0x54];
    float m_Field58; // +0x58
};

float Geometry::vfunc_21()
{
    return m_Field58;
}

}

// ============================================================================
// [VERIFIED] pure3d::Geometry::vfunc_22 (0x0069C5D0, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Stores its argument in the 4-byte member at +0x58.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0069C5D0.cpp --va 0x0069C5D0 --bin pc --match sub_0069C5D0
// bin: pc
// va: 0x0069C5D0
// what: Stores its argument in the 4-byte member at +0x58.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0069C5D0
{
public:
    char m_Pad00[0x58];
    int m_Field58;
    void sub_0069C5D0(int value);
};

void Class_0069C5D0::sub_0069C5D0(int value)
{
    m_Field58 = value;
}

// ============================================================================
// [VERIFIED] pure3d::Geometry::vfunc_27 (0x0069C640, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0069C640.cpp --va 0x0069C640 --bin pc --match 'vfunc_27@Geometry@pure3d@@|vfunc_27@Geometry@pure3d@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0069C640
// unit: same source as xb 0x0027FEB0 (pure3d::Geometry::vfunc_27): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::Geometry::vfunc_27 (0x0027FEB0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00683600(void);

namespace pure3d {

class Geometry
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
    virtual int vfunc_27();
    char m_pad04[0x60];
    int m_Field64; // +0x64
};

int Geometry::vfunc_27()
{
    int r_eax;

    r_eax = sub_00683600();
    if (m_Field64) {
        r_eax += 1;
    }
    return r_eax;
}

}

// ============================================================================
// [VERIFIED] pure3d::Geometry::vfunc_05 (0x0069CD90, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0069CD90.cpp --va 0x0069CD90 --bin pc --match 'vfunc_05@Geometry@pure3d@@|vfunc_05@Geometry@pure3d@'
// bin: pc
// va: 0x0069CD90
// unit: byte twin of xb 0x002805A0 (pure3d::Geometry::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::Geometry::vfunc_05 (0x002805A0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0069CCE0(int);
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class Geometry
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int Geometry::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(104);
    if (t1) {
        return ((Object*)t1)->sub_0069CCE0((int)this);
    }
    return 0;
}

}

