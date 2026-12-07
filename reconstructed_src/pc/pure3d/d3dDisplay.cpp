// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dDisplay.cpp (17 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 17 of 28 functions matched (60.71%). NOT COMPLETE YET.
// The 11 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_08 (0x00652DC0, 7 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dContext::vfunc_92 (Proto 0x002624A0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dDisplay::vfunc_08 (Proto 0x00652DC0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dDisplay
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
    virtual int vfunc_08();
    char m_pad04[0x1C0];
    int m_Field1C4; // +0x1C4
};

int d3dDisplay::vfunc_08()
{
    return m_Field1C4;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_13 (0x00652DD0, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the 4-byte member at +0x1E8.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00652DD0.cpp --va 0x00652DD0 --bin pc --match sub_00652DD0
// bin: pc
// va: 0x00652DD0
// what: Returns the 4-byte member at +0x1E8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652DD0
{
public:
    char m_Pad00[0x1E8];
    int m_Field1E8;
    int sub_00652DD0();
};

int Class_00652DD0::sub_00652DD0()
{
    return m_Field1E8;
}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_14 (0x00652DE0, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the 4-byte member at +0x1EC.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00652DE0.cpp --va 0x00652DE0 --bin pc --match sub_00652DE0
// bin: pc
// va: 0x00652DE0
// what: Returns the 4-byte member at +0x1EC.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652DE0
{
public:
    char m_Pad00[0x1EC];
    int m_Field1EC;
    int sub_00652DE0();
};

int Class_00652DE0::sub_00652DE0()
{
    return m_Field1EC;
}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_35 (0x00652DF0, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Stores its argument in the 4-byte member at +0x1E8.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00652DF0.cpp --va 0x00652DF0 --bin pc --match sub_00652DF0
// bin: pc
// va: 0x00652DF0
// what: Stores its argument in the 4-byte member at +0x1E8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652DF0
{
public:
    char m_Pad00[0x1E8];
    int m_Field1E8;
    void sub_00652DF0(int value);
};

void Class_00652DF0::sub_00652DF0(int value)
{
    m_Field1E8 = value;
}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_36 (0x00652E00, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Stores its argument in the 4-byte member at +0x1EC.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00652E00.cpp --va 0x00652E00 --bin pc --match sub_00652E00
// bin: pc
// va: 0x00652E00
// what: Stores its argument in the 4-byte member at +0x1EC.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652E00
{
public:
    char m_Pad00[0x1EC];
    int m_Field1EC;
    void sub_00652E00(int value);
};

void Class_00652E00::sub_00652E00(int value)
{
    m_Field1EC = value;
}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_15 (0x00652E10, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the 4-byte member at +0x1F0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00652E10.cpp --va 0x00652E10 --bin pc --match sub_00652E10
// bin: pc
// va: 0x00652E10
// what: Returns the 4-byte member at +0x1F0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652E10
{
public:
    char m_Pad00[0x1F0];
    int m_Field1F0;
    int sub_00652E10();
};

int Class_00652E10::sub_00652E10()
{
    return m_Field1F0;
}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_16 (0x00652E20, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the 4-byte member at +0x1E4.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00652E20.cpp --va 0x00652E20 --bin pc --match sub_00652E20
// bin: pc
// va: 0x00652E20
// what: Returns the 4-byte member at +0x1E4.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652E20
{
public:
    char m_Pad00[0x1E4];
    int m_Field1E4;
    int sub_00652E20();
};

int Class_00652E20::sub_00652E20()
{
    return m_Field1E4;
}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_17 (0x00652E30, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the 4-byte member at +0x1DC.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00652E30.cpp --va 0x00652E30 --bin pc --match sub_00652E30
// bin: pc
// va: 0x00652E30
// what: Returns the 4-byte member at +0x1DC.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652E30
{
public:
    char m_Pad00[0x1DC];
    int m_Field1DC;
    int sub_00652E30();
};

int Class_00652E30::sub_00652E30()
{
    return m_Field1DC;
}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_18 (0x00652E40, 7 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::XboxDrive::vfunc_08 (Proto 0x00282820), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dDisplay::vfunc_18 (Proto 0x00652E40, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dDisplay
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
    virtual int vfunc_18();
    char m_pad04[0x1DC];
    int m_Field1E0; // +0x1E0
};

int d3dDisplay::vfunc_18()
{
    return m_Field1E0;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_05 (0x00652F50, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Stores its argument in the 4-byte member at +0x1C8.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00652F50.cpp --va 0x00652F50 --bin pc --match sub_00652F50
// bin: pc
// va: 0x00652F50
// what: Stores its argument in the 4-byte member at +0x1C8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00652F50
{
public:
    char m_Pad00[0x1C8];
    int m_Field1C8;
    void sub_00652F50(int value);
};

void Class_00652F50::sub_00652F50(int value)
{
    m_Field1C8 = value;
}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_22 (0x006532E0, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::d3dDisplay::vfunc_16 (Proto 0x0025E060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dDisplay::vfunc_22 (Proto 0x006532E0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dDisplay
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
    virtual int vfunc_22(int a1, int a2, int a3);
};

int d3dDisplay::vfunc_22(int a1, int a2, int a3)
{
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_06 (0x00653300, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the 4-byte member at +0x1C8.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00653300.cpp --va 0x00653300 --bin pc --match sub_00653300
// bin: pc
// va: 0x00653300
// what: Returns the 4-byte member at +0x1C8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00653300
{
public:
    char m_Pad00[0x1C8];
    int m_Field1C8;
    int sub_00653300();
};

int Class_00653300::sub_00653300()
{
    return m_Field1C8;
}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_23 (0x00653520, 7 B)
// By: RRutherrfordd (Founder) | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::d3dDisplay::vfunc_23 (0x00653520, 7 bytes, the PC game)
// what: Returns the address of the member object embedded at +0x20C.
//       Only the address is taken (lea eax,[ecx+0x20c] / ret); nothing is read or written.

namespace pure3d {

// The object embedded in d3dDisplay at +0x20C.
// Nothing here shows what it is or how big it is, so the type keeps its stand-in name.
// Its contents are never touched by this function, so they are plain padding and not a named field.
// The 4-byte size is carried over from the verified version, not measured.
struct d3dDisplayField20C
{
    char m_pad00[4];
};

class d3dDisplay
{
public:
    // Slots 0..22 only exist to put vfunc_23 at vtable slot 23.
    // Their real signatures are not visible from this function.
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();   // matched elsewhere at 0x00654300 as the "if (flags & 1) delete" shape; name kept the same as there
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
    virtual d3dDisplayField20C* vfunc_23();

    char m_pad04[0x1E4];
    int m_Field1E8;                // +0x1E8, written by vfunc_35 (plain setter, meaning not shown)
    int m_Field1EC;                // +0x1EC, written by vfunc_36 (plain setter, meaning not shown)
    char m_pad1F0[0x1C];
    d3dDisplayField20C m_Field20C; // +0x20C, the object whose address this function hands out
};

// Accessor: returns a pointer to the object embedded at +0x20C.
d3dDisplayField20C* d3dDisplay::vfunc_23()
{
    return &m_Field20C;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_24 (0x00653530, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the float member at +0x210.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00653530.cpp --va 0x00653530 --bin pc --match sub_00653530
// bin: pc
// va: 0x00653530
// what: Returns the float member at +0x210.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00653530
{
public:
    char m_Pad00[0x210];
    float m_Field210;
    float sub_00653530();
};

float Class_00653530::sub_00653530()
{
    return m_Field210;
}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_25 (0x00653540, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the float at +0x21C divided by the float at +0x220.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00653540.cpp --va 0x00653540 --bin pc --match sub_00653540
// bin: pc
// va: 0x00653540
// what: Returns the float at +0x21C divided by the float at +0x220.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00653540
{
public:
    char m_Pad00[0x21C];
    float m_Field21C;
    float m_Field220;
    float sub_00653540();
};

float Class_00653540::sub_00653540()
{
    return m_Field21C / m_Field220;
}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_26 (0x00653550, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the float at +0x214 divided by the float at +0x218.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00653550.cpp --va 0x00653550 --bin pc --match sub_00653550
// bin: pc
// va: 0x00653550
// what: Returns the float at +0x214 divided by the float at +0x218.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00653550
{
public:
    char m_Pad00[0x214];
    float m_Field214;
    float m_Field218;
    float sub_00653550();
};

float Class_00653550::sub_00653550()
{
    return m_Field214 / m_Field218;
}

// ============================================================================
// [VERIFIED] pure3d::d3dDisplay::vfunc_03 (0x00654300, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dDisplay::vfunc_03 (0x00654300, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00652D30(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class d3dDisplay
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual d3dDisplay* vfunc_03(int a1);
};

d3dDisplay* d3dDisplay::vfunc_03(int a1)
{
    sub_00652D30();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

