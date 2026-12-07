// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISSequencePlayAction.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 6 functions matched (66.67%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISSequencePlayAction::vfunc_04 (0x0041F610, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041F610.cpp --va 0x0041F610 --bin pc --match 'vfunc_04@NISSequencePlayAction@@|vfunc_04@NISSequencePlayAction@'
// bin: pc
// va: 0x0041F610
// unit: byte twin of xb 0x0019D3D0 (NISSequencePlayAction::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as NISSequencePlayAction::vfunc_04 (Proto 0x0015E330), which was matched first;
// its addresses and names were swapped for this function's.
// NISSequencePlayAction::vfunc_04 (Proto 0x0019D3D0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class NISSequencePlayAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
    char m_pad04[0x10];
    bool m_Field14; // +0x14
};

bool NISSequencePlayAction::vfunc_04()
{
    return m_Field14;
}

// ============================================================================
// [VERIFIED] NISSequencePlayAction::vfunc_08 (0x00590030, 38 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00590030.cpp --va 0x00590030 --bin pc --match 'vfunc_08@NISSequencePlayAction@@|vfunc_08@NISSequencePlayAction@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00590030
// unit: same source as xb 0x0017EDF0 (NISSequencePlayAction::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// NISSequencePlayAction::vfunc_08 (0x0017EDF0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00655AA0();
};

extern "C" int DAT_008251A8;

class NISSequencePlayAction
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
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

int NISSequencePlayAction::vfunc_08()
{
    int r_eax;

    r_eax = ((Object*)DAT_008251A8)->sub_00655AA0();
    *(int*)(r_eax + 508) = 0;
    r_eax = m_Field10;
    if (r_eax) {
        *(int*)(r_eax + 36) -= 1;
        m_Field10 = 0;
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] NISSequencePlayAction::vfunc_03 (0x00591970, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISSequencePlayAction::vfunc_03 (0x00591970, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0058FFC0(void);
extern "C" void __cdecl sub_0043CE70(int);

class NISSequencePlayAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISSequencePlayAction* vfunc_03(int a1);
};

NISSequencePlayAction* NISSequencePlayAction::vfunc_03(int a1)
{
    sub_0058FFC0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] NISSequencePlayAction::vfunc_07 (0x00592AB0, 90 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as NISSequencePlayAction::vfunc_07 (0x00182050), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00592AB0
// what: Cutscene sequence play action: registers with the camera manager and, when the sequence starts, switches the camera if needed; returns whether it started.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_008251A8;
struct C_0055f0b0 { int sub_0055F0B0(); };
struct C_005609c0 { int sub_005609C0(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl sub_00592930(...);
struct C_00655aa0 { int sub_00655AA0(); };

extern "C" bool __fastcall sub_00592AB0(char* value, int unused, int unused2)
{
    int value2;
    int value4;
    int ptr = DAT_008251A8;
    int ptr2 = (int)((C_00655aa0*)ptr)->sub_00655AA0();
    if ((int)value != 0) {
        value2 = (int)value + 8;
    } else {
        value2 = 0;
    }
    int value3 = (int)value + 16;
    *(int*)((char*)ptr2 + 0x1fc) = value2;
    if ((unsigned char)(int)sub_00592930((unsigned int)value3) != 0) {
        value4 = (int)((C_0055f0b0*)ptr)->sub_0055F0B0();
        if ((unsigned char)value4 == 0) {
            value4 = (int)((C_005609c0*)ptr)->sub_005609C0((unsigned int)1, (unsigned int)0, (unsigned int)1, (unsigned int)0);
        }
        return (bool)true;
    }
    return (bool)false;
}

