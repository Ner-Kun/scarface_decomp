// verify: python portal/verify.py reports/to_submit/pc_005E46C0.cpp --va 0x005E46C0 --bin pc --match '??1PauseMenuPageQuitPC@'
// bin: pc
// va: 0x005E46C0
// what: PauseMenuPageQuitPC destructor: puts back its 3 vtables (main part, the GenericScrollerInterface part at +0x64, the SubscriberInterface part at +0x7C), then the PauseMenuPage base destructor (0x005E1EF0) runs.
// unit: the game's class PauseMenuPageQuitPC (vtable 0x00758F8C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class HUDElement2
{
public:
    virtual ~HUDElement2();
    char m_Data[0x60];
};
class GenericScrollerInterface
{
public:
    virtual void vfunc_00();
    char m_Data[0x14];
};
class PauseMenuPage : public HUDElement2, public GenericScrollerInterface
{
public:
    virtual ~PauseMenuPage();
};
class SubscriberInterface
{
public:
    virtual void vfunc_00();
};
class PauseMenuPageQuitPC : public PauseMenuPage, public SubscriberInterface
{
public:
    virtual ~PauseMenuPageQuitPC();
    virtual void vfunc_00();
};

PauseMenuPageQuitPC::~PauseMenuPageQuitPC()
{
}
