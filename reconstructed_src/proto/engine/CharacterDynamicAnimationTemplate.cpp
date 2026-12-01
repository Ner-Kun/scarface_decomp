// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/CharacterDynamicAnimationTemplate.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CharacterDynamicAnimationTemplate::vfunc_00 (0x001BFD50, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CharacterDynamicAnimationTemplate::vfunc_00 (0x001BFD50, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00419224[];

class CharacterDynamicAnimationTemplate
{
public:
    virtual void* vfunc_00();
};

void* CharacterDynamicAnimationTemplate::vfunc_00()
{
    return DAT_00419224;
}

// ============================================================================
// [VERIFIED] CharacterDynamicAnimationTemplate::vfunc_12 (0x001BFD60, 19 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// CharacterDynamicAnimationTemplate::vfunc_12 (Proto 0x001BFD60, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0001FAB0(int);

class CharacterDynamicAnimationTemplate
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
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
};

void CharacterDynamicAnimationTemplate::vfunc_12()
{
    sub_0001FAB0(0);
    m_Field22 = false;
}

// ============================================================================
// [VERIFIED] CharacterDynamicAnimationTemplate::vfunc_11 (0x001C0170, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as CharacterDynamicAnimationTemplate::vfunc_10 (0x001FB660), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_001C0170.cpp --va 0x001C0170 --bin xb --match 'vfunc_11@CharacterDynamicAnimationTemplate@'
// bin: xb
// va: 0x001C0170
// what: CharacterDynamicAnimationTemplate: when FightTreeBranchName (+0x24) is not empty, registers it with the id at +0x20 (0x22520, 0x21C00, 0x21C50); sets +0x22.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_00020180(const char* name, unsigned short id);
extern "C" void __cdecl sub_0001FA30(unsigned short id);
extern "C" void __cdecl sub_0001FA80(int a1, int a2);

class CharacterDynamicAnimationTemplate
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
    char m_pad04[0x1C];
    unsigned short m_Field20;             // +0x20
    bool m_Field22;                       // +0x22
    const char* m_FightTreeBranchName;    // +0x24
};

void CharacterDynamicAnimationTemplate::vfunc_11()
{
    unsigned short id = m_Field20;
    if (m_FightTreeBranchName && *m_FightTreeBranchName) {
        int found = sub_00020180(m_FightTreeBranchName, id);
        sub_0001FA30(id);
        sub_0001FA80(0, found);
    }
    m_Field22 = true;
}

