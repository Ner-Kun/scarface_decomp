// verify: python portal/verify.py reports/to_submit/pc_005B6270.cpp --va 0x005B6270 --bin pc --match '??1LookTutorialHUD@'
// bin: pc
// va: 0x005B6270
// what: LookTutorialHUD destructor: puts back its vtable, then the HUDElement2 base destructor (0x005A4720) runs.
// unit: the game's class LookTutorialHUD (vtable 0x00750FBC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class HUDElement2
{
public:
    virtual ~HUDElement2();
};
class LookTutorialHUD : public HUDElement2
{
public:
    virtual ~LookTutorialHUD();
};

LookTutorialHUD::~LookTutorialHUD()
{
}
