// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/BehaviourAnimPulse.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 6 functions matched (66.67%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BehaviourAnimPulse::vfunc_00 (0x001C4870, 59 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// BehaviourAnimPulse::vfunc_00 (0x001C4870, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BehaviourAnimPulse
{
public:
    virtual bool vfunc_00(int a1);
    virtual bool vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
    virtual void vfunc_05();
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

bool BehaviourAnimPulse::vfunc_00(int a1)
{
    if (!m_Field04) {
        if (m_Field08) goto L_17;
        return false;
    }
L_17:
    if (!vfunc_01()) {
        vfunc_04(a1);
        vfunc_05();
    }
    return true;
}

// ============================================================================
// [VERIFIED] BehaviourAnimPulse::vfunc_01 (0x001C48B0, 39 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Returns true when the pulse animation is running and has reached its final count and target value.
// ============================================================================
// bin: xb
// va: 0x001C48B0
// what: Returns true when the pulse animation is running and has reached its final count and target value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_001C48B0(char* value, int unused)
{
    if (*(unsigned char*)((char*)(int)value + 0x2c) != 0) {
        if (*(int*)((char*)(int)value + 0x30) == *(int*)((char*)(int)value + 0x18)) {
            if (!(*(float*)((char*)(int)value + 0x38) != *(float*)((char*)(int)value + 0x28))) {
                return 1;
            }
        }
    }
    return 0;
}

// ============================================================================
// [VERIFIED] BehaviourAnimPulse::vfunc_02 (0x001C48E0, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// BehaviourAnimPulse::vfunc_02 (0x001C48E0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BehaviourAnimPulse
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual bool vfunc_02(bool a1);
    char m_pad04[0x28];
    bool m_Field2C; // +0x2C
};

bool BehaviourAnimPulse::vfunc_02(bool a1)
{
    m_Field2C = a1;
    return a1;
}

// ============================================================================
// [VERIFIED] BehaviourAnimPulse::vfunc_03 (0x001C48F0, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// BehaviourAnimPulse::vfunc_03 (0x001C48F0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class BehaviourAnimPulse
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    char m_pad04[0x14];
    int m_Field18; // +0x18
    char m_pad1C[0x14];
    int m_Field30; // +0x30
};

int BehaviourAnimPulse::vfunc_03()
{
    int t1;

    t1 = m_Field18;
    m_Field30 = m_Field18;
    return t1;
}

