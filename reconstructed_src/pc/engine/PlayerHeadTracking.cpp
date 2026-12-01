// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/PlayerHeadTracking.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PlayerHeadTracking::vfunc_08 (0x0056EEF0, 131 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as PlayerHeadTracking::vfunc_08 (0x00160B40), which was matched first;
// its addresses and names were swapped for this function's.
// PlayerHeadTracking::vfunc_08 (0x0056EEF0, 131 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0056B9F0();
    void sub_005709F0();
    bool sub_00571620();
    int sub_005755D0();
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_0056C6E0(void);

class PlayerHeadTracking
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
    virtual void vfunc_08(int a1);
    bool sub_0056E4F0(int);
    bool sub_0056E590(int);
    bool sub_0056E9A0(int);
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
};

void PlayerHeadTracking::vfunc_08(int a1)
{
    int r_ebx, r_edi;

    r_edi = DAT_00825A78;
    r_ebx = 0;
    if (!r_edi) goto L_7D;
    if (!((Object*)r_edi)->sub_00571620()) {
        m_Field30 = 0;
        m_Field34 = 0;
        return;
    }
    r_ebx = r_edi + 432;
    if (!((Object*)r_edi)->sub_005755D0()) {
        if (sub_0056C6E0()) {
            if (((Object*)sub_0056C6E0())->sub_0056B9F0()) goto L_76;
        }
        if (sub_0056E4F0(r_ebx)) goto L_7D;
        if (sub_0056E9A0(r_ebx)) goto L_7D;
        if (sub_0056E590(r_ebx)) goto L_7D;
    }
L_76:
    ((Object*)r_ebx)->sub_005709F0();
L_7D:
    ;
}

