// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AirplaneLocomotion.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 8 functions matched (62.50%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AirplaneLocomotion::vfunc_03 (0x004C1CE0, 93 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1CE0.cpp --va 0x004C1CE0 --bin pc --match 'vfunc_03@AirplaneLocomotion@@|vfunc_03@AirplaneLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1CE0
// unit: same source as xb 0x0009B300 (AirplaneLocomotion::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AirplaneLocomotion::vfunc_05 (Proto 0x0008FBC0), which was matched first;
// its addresses and names were swapped for this function's.

// AirplaneLocomotion::vfunc_03 (Proto 0x0009B300, 94 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_004E5D20();
    int sub_004C1B50();
    int sub_004C1BE0();
};

struct Field18
{
    void sub_004D7AB0();
};

struct Field24
{
    void sub_004E0330(int, int, int);
};

extern "C" void __cdecl sub_005E1BB0(void);

class AirplaneLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    int m_Field04; // +0x04
    Field08* m_Field08; // +0x08
    Field18 m_Field0C; // +0x0C
    char m_pad0D[0xB];
    Field18 m_Field18; // +0x18
    char m_pad19[0xB];
    Field24 m_Field24; // +0x24
};

void AirplaneLocomotion::vfunc_03()
{
    int t6, t7;

    sub_005E1BB0();
    if (m_Field08->sub_004C1B50()) {
        m_Field18.sub_004D7AB0();
    }
    m_Field0C.sub_004D7AB0();
    if (!m_Field04) goto L_5C;
    if (!m_Field08) goto L_5C;
    t6 = m_Field08->sub_004E5D20();
    t7 = m_Field08->sub_004C1BE0();
    if (t6) {
        if (!t7) goto L_5B;
        m_Field24.sub_004E0330(t6, t7, m_Field04 + 52);
    }
L_5B:
L_5C:
    ;
}

// ============================================================================
// [VERIFIED] AirplaneLocomotion::vfunc_09 (0x004C1D60, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AirplaneLocomotion::vfunc_09 (0x0009B380), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneLocomotion::vfunc_09 (0x004C1D60, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AirplaneLocomotion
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
    int m_Field04; // +0x04
};

int AirplaneLocomotion::vfunc_09()
{
    return *(int*)(m_Field04 + 32);
}

// ============================================================================
// [VERIFIED] AirplaneLocomotion::vfunc_05 (0x004C1D70, 14 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C1D70.cpp --va 0x004C1D70 --bin pc --match 'vfunc_05@AirplaneLocomotion@@|vfunc_05@AirplaneLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C1D70
// unit: same source as xb 0x0009B390 (AirplaneLocomotion::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AirplaneLocomotion::vfunc_05 (0x0009B390, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AirplaneLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(int a1);
    char m_pad04[0x58];
    bool m_Field5C; // +0x5C
};

bool AirplaneLocomotion::vfunc_05(int a1)
{
    m_Field5C = a1;
    return a1;
}

// ============================================================================
// [VERIFIED] AirplaneLocomotion::vfunc_04 (0x004C2040, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AirplaneLocomotion::vfunc_04 (0x0009B630), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneLocomotion::vfunc_04 (0x004C2040, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004C1A60();
};

struct Field24
{
    int sub_004DD8F0(int);
};

extern "C" void __cdecl sub_005E1BB0(void);

class AirplaneLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
    int m_Field04; // +0x04
    Field08* m_Field08; // +0x08
    char m_pad0C[0x18];
    Field24 m_Field24; // +0x24
};

int AirplaneLocomotion::vfunc_04()
{
    int r_eax;

    sub_005E1BB0();
    if (m_Field08) {
        m_Field08->sub_004C1A60();
    }
    r_eax = m_Field04;
    if (r_eax) {
        r_eax += 100;
        r_eax = m_Field24.sub_004DD8F0(r_eax);
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] AirplaneLocomotion::vfunc_00 (0x004C2B00, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AirplaneLocomotion::vfunc_00 (0x004C2B00, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004C1FA0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AirplaneLocomotion
{
public:
    virtual AirplaneLocomotion* vfunc_00(int a1);
};

AirplaneLocomotion* AirplaneLocomotion::vfunc_00(int a1)
{
    sub_004C1FA0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

