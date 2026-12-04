// verify: python portal/verify.py reports/to_submit/pc_005CACF0.cpp --va 0x005CACF0 --bin pc --match '??1RepGainHUD@'
// bin: pc
// va: 0x005CACF0
// what: RepGainHUD destructor: puts back its vtable, then the HUDElement2 base destructor (0x005A4720) runs.
// unit: the game's class RepGainHUD (vtable 0x00754994, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class HUDElement2
{
public:
    virtual ~HUDElement2();
};
class RepGainHUD : public HUDElement2
{
public:
    virtual ~RepGainHUD();
};

RepGainHUD::~RepGainHUD()
{
}
