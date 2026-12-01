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
