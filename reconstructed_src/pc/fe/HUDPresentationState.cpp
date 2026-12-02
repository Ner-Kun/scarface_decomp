// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDPresentationState.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 10 functions matched (30.00%). NOT COMPLETE YET.
// The 7 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDPresentationState::vfunc_05 (0x004F27F0, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004F27F0.cpp --va 0x004F27F0 --bin pc --match 'vfunc_05@HUDPresentationState@@|vfunc_05@HUDPresentationState@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F27F0
// unit: same source as xb 0x0022E2E0 (HUDPresentationState::vfunc_05): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// HUDPresentationState::vfunc_05 (0x0022E2E0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073DBF8[];
extern "C" int DAT_00822C18;
extern "C" int __cdecl sub_004922D0(int, int, int, int, int);

class HUDPresentationState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int HUDPresentationState::vfunc_05()
{
    int r_eax;

    r_eax = DAT_00822C18;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_004922D0((int)DAT_0073DBF8, 0, 0, 0, -1);
        m_Field08 = 3;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] HUDPresentationState::vfunc_09 (0x004F2A10, 21 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HUDPresentationState::vfunc_09 (Proto 0x001ED680), which was matched first;
// its addresses and names were swapped for this function's.
// HUDPresentationState::vfunc_09 (Proto 0x004F2A10, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00822C18;

class HUDPresentationState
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
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int HUDPresentationState::vfunc_09()
{
    int r_eax;

    r_eax = DAT_00822C18;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        m_Field08 = 7;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] HUDPresentationState::vfunc_00 (0x004F3420, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDPresentationState::vfunc_00 (0x004F3420, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004F2750(void);
extern "C" void __cdecl sub_0043CE70(int);

class HUDPresentationState
{
public:
    virtual HUDPresentationState* vfunc_00(int a1);
};

HUDPresentationState* HUDPresentationState::vfunc_00(int a1)
{
    sub_004F2750();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

