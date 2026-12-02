// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/WheeledLocomotion.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 9 functions matched (33.33%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WheeledLocomotion::vfunc_02 (0x004C3510, 76 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004C3510.cpp --va 0x004C3510 --bin pc --match 'vfunc_02@WheeledLocomotion@@|vfunc_02@WheeledLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C3510
// unit: same source as xb 0x0009CC20 (WheeledLocomotion::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// WheeledLocomotion::vfunc_02 (0x0009CC20, 85 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_004E5DD0();
};

struct Object
{
    void sub_004E1D00(int, int);
};

extern "C" void __stdcall sub_00438400(int);

class WheeledLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

void WheeledLocomotion::vfunc_02(int a1)
{
    int r_ebp, r_ebx, r_edi, t4;

    sub_00438400(a1);
    r_ebp = m_Field08->sub_004E5DD0();
    if (r_ebp) {
        r_edi = 0;
        if (m_Field0C > 0) {
            r_ebx = 0;
            do {
                ((Object*)m_Field10 + r_ebx)->sub_004E1D00(a1, r_ebp);
                t4 = m_Field0C;
                r_edi += 1;
                r_ebx += 548;
            } while (r_edi < t4);
        }
    }
}

// ============================================================================
// [VERIFIED] WheeledLocomotion::vfunc_05 (0x004C3720, 14 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as WheeledLocomotion::vfunc_05 (0x0009CE20), which was matched first;
// its addresses and names were swapped for this function's.
// WheeledLocomotion::vfunc_05 (0x004C3720, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class WheeledLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);
    char m_pad04[0x15];
    bool m_Field19; // +0x19
};

void WheeledLocomotion::vfunc_05(int a1)
{
    m_Field19 = a1 == 1;
    a1 == 1;
}

// ============================================================================
// [VERIFIED] WheeledLocomotion::vfunc_00 (0x004C4060, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// WheeledLocomotion::vfunc_00 (0x004C4060, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004C39A0(void);
extern "C" void __cdecl sub_0043CE70(int);

class WheeledLocomotion
{
public:
    virtual WheeledLocomotion* vfunc_00(int a1);
};

WheeledLocomotion* WheeledLocomotion::vfunc_00(int a1)
{
    sub_004C39A0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

