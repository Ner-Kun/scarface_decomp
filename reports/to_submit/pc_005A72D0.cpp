// verify: python portal/verify.py reports/to_submit/pc_005A72D0.cpp --va 0x005A72D0 --bin pc --match '??1IntimidationHUD@'
// bin: pc
// va: 0x005A72D0
// what: IntimidationHUD destructor: puts back its vtable, then the HUDElement2 base destructor (0x005A4720) runs.
// unit: the game's class IntimidationHUD (vtable 0x0074E87C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class HUDElement2
{
public:
    virtual ~HUDElement2();
};
class IntimidationHUD : public HUDElement2
{
public:
    virtual ~IntimidationHUD();
};

IntimidationHUD::~IntimidationHUD()
{
}
