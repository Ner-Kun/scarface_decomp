// verify: python portal/verify.py reports/to_submit/pc_0041BA10.cpp --va 0x0041BA10 --bin pc --match 'vfunc_24@?$FightActionController@VEnterExitScriptTrack@fight@@@FightTree@@|vfunc_24@?$FightActionController@'
// bin: pc
// va: 0x0041BA10
// what: Stores a number at +0xC and returns true.
// how: twin
// unit: same source as xb 0x000226F0 (FightTree::FightActionController<fight::EnterExitScriptTrack>::vfunc_24): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'set float field, return true', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041BA10
{
public:
    bool sub_0041BA10(float value);
    char m_pad00[0xC];
    float m_FieldC; // +0xC
};

bool Class_0041BA10::sub_0041BA10(float value)
{
    m_FieldC = value;
    return true;
}
