// verify: python portal/verify.py reports/to_submit/pc_005D5560.cpp --va 0x005D5560 --bin pc --match '??1WeaponHUD@@'
// bin: pc
// va: 0x005D5560
// what: WeaponHUD destructor: puts back its two vtables (main part, and the subscriber part at +0x64), then the HUD element base destructor (0x005A4720) runs.
// unit: the game's class WeaponHUD (vtable 0x0075620C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class HUDElement2
{
public:
    virtual ~HUDElement2();
    char m_HUDElement2Data[0x60]; // +0x04..+0x63
};

class SubscriberInterface
{
public:
    virtual void vfunc_00();
};

class WeaponHUD : public HUDElement2, public SubscriberInterface
{
public:
    virtual ~WeaponHUD();
    virtual void vfunc_00();
};

WeaponHUD::~WeaponHUD()
{
}
