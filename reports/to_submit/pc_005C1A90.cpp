// verify: python portal/verify.py reports/to_submit/pc_005C1A90.cpp --va 0x005C1A90 --bin pc --match '??1StreetWeaponHUD@@'
// bin: pc
// va: 0x005C1A90
// what: StreetWeaponHUD destructor: puts back its three vtables (main part, the scroller part at +0x64, the subscriber part at +0x110), then the generic weapon HUD base destructor (0x005A35F0) runs.
// unit: the game's class StreetWeaponHUD (vtable 0x0075297C, its type information)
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

class GenericScrollerInterface
{
public:
    virtual void vfunc_00();
    char m_GenericScrollerData[0xA8]; // +0x68..+0x10F
};

class GenericWeaponHUD : public HUDElement2, public GenericScrollerInterface
{
public:
    virtual ~GenericWeaponHUD();
};

class StreetWeaponHUD : public GenericWeaponHUD, public SubscriberInterface
{
public:
    virtual ~StreetWeaponHUD();
    virtual void vfunc_00();
};

StreetWeaponHUD::~StreetWeaponHUD()
{
}
