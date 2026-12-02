// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/Wait_HearGunShot.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_HearGunShot::vfunc_01 (0x005473B0, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005473B0.cpp --va 0x005473B0 --bin pc --match 'vfunc_01@Wait_HearGunShot@AICommandWaits@@|vfunc_01@Wait_HearGunShot@AICommandWaits@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005473B0
// unit: same source as xb 0x001385B0 (AICommandWaits::Wait_HearGunShot::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandWaits::Wait_HearGunShot::vfunc_01 (Proto 0x0011D800), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandWaits::Wait_HearGunShot::vfunc_01 (Proto 0x001385B0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace AICommandWaits {

class Wait_HearGunShot
{
public:
    virtual void vfunc_00();
    virtual bool vfunc_01(int a1, int a2);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

bool Wait_HearGunShot::vfunc_01(int a1, int a2)
{
    int t1;

    t1 = m_Field0C;
    if (*(bool*)(m_Field0C + 12)) {
        *(bool*)(t1 + 12) = false;
        return true;
    }
    return false;
}

}

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_HearGunShot::vfunc_03 (0x00547A50, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandWaits::Wait_HearGunShot::vfunc_03 (0x00547A50, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00547270(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace AICommandWaits {

class Wait_HearGunShot
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Wait_HearGunShot* vfunc_03(int a1);
};

Wait_HearGunShot* Wait_HearGunShot::vfunc_03(int a1)
{
    sub_00547270();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

