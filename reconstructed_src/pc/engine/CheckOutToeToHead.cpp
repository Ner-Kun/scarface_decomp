// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CheckOutToeToHead.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 7 functions matched (71.43%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CheckOutToeToHead::vfunc_06 (0x004F8900, 51 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CheckOutToeToHead::vfunc_06 (0x000EFD30), which was matched first;
// its addresses and names were swapped for this function's.
// CheckOutToeToHead::vfunc_06 (0x004F8900, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    bool sub_00401220();
    void sub_00401460(int, int);
};

class CheckOutToeToHead
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    char m_pad04[0x10];
    Field14 m_Field14; // +0x14
    char m_pad15[0x3];
    int m_Field18; // +0x18
};

void CheckOutToeToHead::vfunc_06()
{
    if (m_Field18 != 13) {
        if (m_Field14.sub_00401220()) {
            m_Field18 = 13;
            m_Field14.sub_00401460(1000, 1500);
        }
    }
}

// ============================================================================
// [VERIFIED] CheckOutToeToHead::vfunc_01 (0x004F8940, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CheckOutToeToHead::vfunc_01 (0x000EFD70), which was matched first;
// its addresses and names were swapped for this function's.
// CheckOutToeToHead::vfunc_01 (0x004F8940, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00401460(int, int);
};

class CheckOutToeToHead
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

void CheckOutToeToHead::vfunc_01()
{
    m_Field18 = 6;
    ((Object*)(int)this + 20)->sub_00401460(750, 1250);
}

// ============================================================================
// [VERIFIED] CheckOutToeToHead::vfunc_05 (0x004F8960, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlanceAtOvertakingPed::vfunc_08 (0x000EFD20), which was matched first;
// its addresses and names were swapped for this function's.
// CheckOutToeToHead::vfunc_05 (0x004F8960, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0073E950;

class CheckOutToeToHead
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual float vfunc_05();
};

float CheckOutToeToHead::vfunc_05()
{
    return DAT_0073E950;
}

// ============================================================================
// [VERIFIED] CheckOutToeToHead::vfunc_08 (0x00527C70, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlanceAtOvertakingPed::vfunc_08 (0x000EFD20), which was matched first;
// its addresses and names were swapped for this function's.
// CheckOutToeToHead::vfunc_08 (0x00527C70, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_00764544;

class CheckOutToeToHead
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
    virtual float vfunc_08();
};

float CheckOutToeToHead::vfunc_08()
{
    return DAT_00764544;
}

// ============================================================================
// [VERIFIED] CheckOutToeToHead::vfunc_10 (0x0066E150, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0066E150.cpp --va 0x0066E150 --bin pc --match 'vfunc_10@CheckOutToeToHead@@|vfunc_10@CheckOutToeToHead@'
// bin: pc
// va: 0x0066E150
// unit: byte twin of xb 0x000EFDA0 (CheckOutToeToHead::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as CheckOutToeToHead::vfunc_10 (Proto 0x000DC5C0), which was matched first;
// its addresses and names were swapped for this function's.
// CheckOutToeToHead::vfunc_10 (Proto 0x000EFDA0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class CheckOutToeToHead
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
    virtual int vfunc_10();
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

int CheckOutToeToHead::vfunc_10()
{
    return m_Field18;
}

