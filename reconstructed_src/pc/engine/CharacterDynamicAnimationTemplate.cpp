// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CharacterDynamicAnimationTemplate.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CharacterDynamicAnimationTemplate::vfunc_00 (0x006158B0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CharacterDynamicAnimationTemplate::vfunc_00 (0x006158B0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082CEA0[];

class CharacterDynamicAnimationTemplate
{
public:
    virtual void* vfunc_00();
};

void* CharacterDynamicAnimationTemplate::vfunc_00()
{
    return DAT_0082CEA0;
}

// ============================================================================
// [VERIFIED] CharacterDynamicAnimationTemplate::vfunc_11 (0x006158C0, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006158C0.cpp --va 0x006158C0 --bin pc --match 'vfunc_11@CharacterDynamicAnimationTemplate@@|vfunc_11@CharacterDynamicAnimationTemplate@'
// bin: pc
// va: 0x006158C0
// unit: byte twin of xb 0x001FB240 (CharacterDynamicAnimationTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as CharacterDynamicAnimationTemplate::vfunc_12 (Proto 0x001BFD60), which was matched first;
// its addresses and names were swapped for this function's.
// CharacterDynamicAnimationTemplate::vfunc_11 (Proto 0x001FB240, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00434E40(int);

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
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
};

void CharacterDynamicAnimationTemplate::vfunc_11()
{
    sub_00434E40(0);
    m_Field22 = false;
}

// ============================================================================
// [VERIFIED] CharacterDynamicAnimationTemplate::vfunc_10 (0x00615C30, 55 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: CharacterDynamicAnimationTemplate: when FightTreeBranchName (+0x24) is not empty, registers it with the id at +0x20 (0x22520, 0x21C00, 0x21C50); sets +0x22.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00615C30.cpp --va 0x00615C30 --bin pc --match 'vfunc_10@CharacterDynamicAnimationTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00615C30
// what: CharacterDynamicAnimationTemplate: when FightTreeBranchName (+0x24) is not empty, registers it with the id at +0x20 (0x22520, 0x21C00, 0x21C50); sets +0x22.
// how: twin
// unit: same source as xb 0x001FB660 (xb_001FB660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_004357E0(const char* name, unsigned short id);
extern "C" void __cdecl sub_00434D90(unsigned short id);
extern "C" void __cdecl sub_00434E10(int a1, int a2);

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
    char m_pad04[0x1C];
    unsigned short m_Field20;             // +0x20
    bool m_Field22;                       // +0x22
    const char* m_FightTreeBranchName;    // +0x24
};

void CharacterDynamicAnimationTemplate::vfunc_10()
{
    unsigned short id = m_Field20;
    if (m_FightTreeBranchName && *m_FightTreeBranchName) {
        int found = sub_004357E0(m_FightTreeBranchName, id);
        sub_00434D90(id);
        sub_00434E10(0, found);
    }
    m_Field22 = true;
}

