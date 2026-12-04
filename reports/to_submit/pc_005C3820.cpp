// verify: python portal/verify.py reports/to_submit/pc_005C3820.cpp --va 0x005C3820 --bin pc --match '??1ErrorHandlerHUD@@'
// bin: pc
// va: 0x005C3820
// what: ErrorHandlerHUD destructor: puts back its two vtables (main part, and the subscriber part at +0x64), then the HUD element base destructor (0x005A4720) runs.
// unit: the game's class ErrorHandlerHUD (vtable 0x0075388C, its type information)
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

class ErrorHandlerHUD : public HUDElement2, public SubscriberInterface
{
public:
    virtual ~ErrorHandlerHUD();
    virtual void vfunc_00();
};

ErrorHandlerHUD::~ErrorHandlerHUD()
{
}
