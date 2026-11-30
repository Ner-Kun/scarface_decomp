// verify: python portal/verify.py reports/to_submit/xb_001FB660.cpp --va 0x001FB660 --bin xb --match 'vfunc_10@CharacterDynamicAnimationTemplate@'
// bin: xb
// va: 0x001FB660
// what: CharacterDynamicAnimationTemplate: when FightTreeBranchName (+0x24) is not empty, registers it with the id at +0x20 (0x22520, 0x21C00, 0x21C50); sets +0x22.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_00022520(const char* name, unsigned short id);
extern "C" void __cdecl sub_00021C00(unsigned short id);
extern "C" void __cdecl sub_00021C50(int a1, int a2);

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
        int found = sub_00022520(m_FightTreeBranchName, id);
        sub_00021C00(id);
        sub_00021C50(0, found);
    }
    m_Field22 = true;
}
