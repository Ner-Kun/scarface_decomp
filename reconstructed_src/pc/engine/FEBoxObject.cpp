// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/FEBoxObject.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FEBoxObject::vfunc_00 (0x00437CE0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// FEBoxObject::vfunc_00 (0x00437CE0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0080C408[];

class FEBoxObject
{
public:
    virtual void* vfunc_00();
};

void* FEBoxObject::vfunc_00()
{
    return DAT_0080C408;
}

// ============================================================================
// [VERIFIED] FEBoxObject::vfunc_34 (0x00437DF0, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00437DF0.cpp --va 0x00437DF0 --bin pc --match 'vfunc_34@FEBoxObject@@|vfunc_34@FEBoxObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00437DF0
// unit: same source as xb 0x00022F40 (FEBoxObject::vfunc_34): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEBoxObject::vfunc_34 (0x00022F40, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FEBoxObject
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
    virtual void vfunc_34(int a1, int a2);
    char m_pad04[0x2C];
    unsigned short m_Field30; // +0x30
    unsigned short m_Field32; // +0x32
};

void FEBoxObject::vfunc_34(int a1, int a2)
{
    unsigned short t1;

    *(unsigned short*)a1 = m_Field30;
    t1 = m_Field32;
    *(unsigned short*)a2 = m_Field32;
}

// ============================================================================
// [VERIFIED] FEBoxObject::vfunc_36 (0x00437E10, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00437E10.cpp --va 0x00437E10 --bin pc --match 'vfunc_36@FEBoxObject@@|vfunc_36@FEBoxObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00437E10
// unit: same source as xb 0x00022F60 (FEBoxObject::vfunc_36): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FEBoxObject::vfunc_36 (0x00022F60, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FEBoxObject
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
    virtual void vfunc_36(int a1, int a2);
    char m_pad04[0x28];
    unsigned short m_Field2C; // +0x2C
    unsigned short m_Field2E; // +0x2E
};

void FEBoxObject::vfunc_36(int a1, int a2)
{
    unsigned short t1;

    *(unsigned short*)a1 = m_Field2C;
    t1 = m_Field2E;
    *(unsigned short*)a2 = m_Field2E;
}

// ============================================================================
// [VERIFIED] FEBoxObject::vfunc_33 (0x004385D0, 38 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: FEBoxObject: when either 16-bit argument differs from x / y, stores both and calls 0x22F80.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004385D0.cpp --va 0x004385D0 --bin pc --match 'vfunc_33@FEBoxObject@'
// bin: pc
// va: 0x004385D0
// what: FEBoxObject: when either 16-bit argument differs from x / y, stores both and calls 0x22F80.
// how: twin
// unit: byte twin of xb 0x00023620 (xb_00023620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class FEBoxObject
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
    virtual void vfunc_33(short a1, short a2);
    virtual void vfunc_34();
    virtual void vfunc_35(short a1, short a2);
    void sub_00437E30();
    char m_pad04[0x28];
    short m_width;    // +0x2C
    short m_height;   // +0x2E
    short m_x;        // +0x30
    short m_y;        // +0x32
};

void FEBoxObject::vfunc_33(short a1, short a2)
{
    if (m_x != a1 || m_y != a2) {
        m_x = a1;
        m_y = a2;
        sub_00437E30();
    }
}

// ============================================================================
// [VERIFIED] FEBoxObject::vfunc_35 (0x00438650, 38 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: FEBoxObject: when either 16-bit argument differs from width / height, stores both and calls 0x22F80.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00438650.cpp --va 0x00438650 --bin pc --match 'vfunc_35@FEBoxObject@'
// bin: pc
// va: 0x00438650
// what: FEBoxObject: when either 16-bit argument differs from width / height, stores both and calls 0x22F80.
// how: twin
// unit: byte twin of xb 0x000236A0 (xb_000236A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class FEBoxObject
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
    virtual void vfunc_33(short a1, short a2);
    virtual void vfunc_34();
    virtual void vfunc_35(short a1, short a2);
    void sub_00437E30();
    char m_pad04[0x28];
    short m_width;    // +0x2C
    short m_height;   // +0x2E
    short m_x;        // +0x30
    short m_y;        // +0x32
};

void FEBoxObject::vfunc_35(short a1, short a2)
{
    if (m_width != a1 || m_height != a2) {
        m_width = a1;
        m_height = a2;
        sub_00437E30();
    }
}

