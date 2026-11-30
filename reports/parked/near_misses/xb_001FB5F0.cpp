// bin: xb
// va: 0x001FB5F0
// what: CharacterFightTreeTemplate: when FightTreeInventory is not empty, loads it (0x63130) and registers FightTreeBranchName1 / 2 (0x22520, 0x21C10); sets +0x22.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" void __cdecl sub_00022150();
extern "C" int __cdecl sub_00063130(const char* name);
extern "C" int __cdecl sub_00022520(const char* name, int inventory);

inline int LoadInventory(const char* name)
{
    return sub_00063130(name);
}
extern "C" void __cdecl sub_00021C10(int a1);

class CharacterFightTreeTemplate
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
    char m_pad04[0x1E];
    bool m_Field22;                       // +0x22
    const char* m_FightTreeInventory;     // +0x24
    const char* m_FightTreeBranchName1;   // +0x28
    const char* m_FightTreeBranchName2;   // +0x2C
};

void CharacterFightTreeTemplate::vfunc_10()
{
    if (m_FightTreeInventory && *m_FightTreeInventory) {
        sub_00022150();
        int inventory = LoadInventory(m_FightTreeInventory);
        if (m_FightTreeBranchName1 && *m_FightTreeBranchName1) {
            sub_00021C10(sub_00022520(m_FightTreeBranchName1, inventory));
        }
        if (m_FightTreeBranchName2 && *m_FightTreeBranchName2) {
            sub_00021C10(sub_00022520(m_FightTreeBranchName2, inventory));
        }
    }
    m_Field22 = true;
}
