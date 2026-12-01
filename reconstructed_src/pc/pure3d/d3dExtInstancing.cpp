// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dExtInstancing.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 6 functions matched (66.67%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dExtInstancing::vfunc_07 (0x00436610, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00436610.cpp --va 0x00436610 --bin pc --match 'sub_00436610'
// bin: pc
// va: 0x00436610
// unit: byte twin of xb 0x0010EC60 (sub_0010EC60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00296440 (Proto 0x00296440), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00436610 (Proto 0x0010EC60, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00436610
{
public:
    int sub_00436610(int a1);
    char m_pad00[0x48];
    int m_Field48; // +0x48
};

int Class_00436610::sub_00436610(int a1)
{
    m_Field48 = a1;
    return a1;
}

// ============================================================================
// [VERIFIED] pure3d::d3dExtInstancing::vfunc_01 (0x00649AD0, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtInstancing::vfunc_01 (0x00264000), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtInstancing::vfunc_01 (0x00649AD0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00830998;
extern "C" bool DAT_00830A18;
extern "C" void __cdecl sub_00652BC0(void);

namespace pure3d {

class d3dExtInstancing
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void d3dExtInstancing::vfunc_01()
{
    sub_00652BC0();
    DAT_00830A18 = true;
    DAT_00830998 = 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtInstancing::vfunc_02 (0x00649AF0, 13 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtInstancing::vfunc_02 (Proto 0x00232C50), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtInstancing::vfunc_02 (Proto 0x00649AF0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00830A18;
extern "C" void __cdecl sub_00652BC0(void);

namespace pure3d {

class d3dExtInstancing
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

void d3dExtInstancing::vfunc_02()
{
    sub_00652BC0();
    DAT_00830A18 = false;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dExtInstancing::vfunc_05 (0x0064C1D0, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dExtInstancing::vfunc_05 (0x002667B0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtInstancing::vfunc_05 (0x0064C1D0, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

namespace pure3d {

class d3dExtInstancing
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

void d3dExtInstancing::vfunc_05()
{
    int t1, t3, t5;

    t1 = m_Field08;
    if (m_Field08) {
        ((Object*)t1)->vfunc_01();
        m_Field08 = 0;
    }
    t3 = m_Field0C;
    if (m_Field0C) {
        ((Object*)t3)->vfunc_01();
        m_Field0C = 0;
    }
    t5 = m_Field10;
    if (m_Field10) {
        ((Object*)t5)->vfunc_01();
        m_Field10 = 0;
    }
}

}

