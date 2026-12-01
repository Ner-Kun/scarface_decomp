// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GenericP3DMeter.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericP3DMeter::vfunc_08 (0x005A2410, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GenericP3DMeter::vfunc_08 (0x0018EF50), which was matched first;
// its addresses and names were swapped for this function's.
// GenericP3DMeter::vfunc_08 (0x005A2410, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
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
    virtual void vfunc_17();
};

class GenericP3DMeter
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
    char m_pad04[0xC];
    Field10* m_Field10; // +0x10
};

void GenericP3DMeter::vfunc_08()
{
    m_Field10->vfunc_17();
}

// ============================================================================
// [VERIFIED] GenericP3DMeter::vfunc_10 (0x005A2470, 27 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 | 1 external relocation(s) unchecked
// What it does: Hands its number, cut down to a whole number, to slot 29 of the object at +0x10.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005A2470.cpp --va 0x005A2470 --bin pc --match 'vfunc_10@GenericP3DMeter@'
// bin: pc
// va: 0x005A2470
// what: Hands its number, cut down to a whole number, to slot 29 of the object at +0x10.
// how: twin
// unit: byte twin of xb 0x0018F430 (xb_0018F430): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Object_005A2470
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
    virtual void vfunc_29(short value);   // +0x74: a narrow whole number (the bytes show 16 or 8 bits, not which)
};

class GenericP3DMeter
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
    virtual void vfunc_10(float value);
    char m_pad04[0x0C];
    Object_005A2470* m_Field10;  // +0x10
};

void GenericP3DMeter::vfunc_10(float value)
{
    m_Field10->vfunc_29((short)value);
}

// ============================================================================
// [VERIFIED] GenericP3DMeter::vfunc_11 (0x005A2490, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GenericP3DMeter::vfunc_11 (Proto 0x0016B5C0), which was matched first;
// its addresses and names were swapped for this function's.
// GenericP3DMeter::vfunc_11 (Proto 0x005A2490, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_004388F0();
};

class GenericP3DMeter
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
    char m_pad04[0xC];
    Field10* m_Field10; // +0x10
};

void GenericP3DMeter::vfunc_11()
{
    m_Field10->sub_004388F0();
}

// ============================================================================
// [VERIFIED] GenericP3DMeter::vfunc_00 (0x005A2880, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// GenericP3DMeter::vfunc_00 (0x005A2880, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005A23C0(void);
extern "C" void __cdecl sub_0043CE70(int);

class GenericP3DMeter
{
public:
    virtual GenericP3DMeter* vfunc_00(int a1);
};

GenericP3DMeter* GenericP3DMeter::vfunc_00(int a1)
{
    sub_005A23C0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

