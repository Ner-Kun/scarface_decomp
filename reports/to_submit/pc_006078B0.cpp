// verify: python portal/verify.py reports/to_submit/pc_006078B0.cpp --va 0x006078B0 --bin pc --match '??1MortarWeaponStateProp@'
// bin: pc
// va: 0x006078B0
// what: MortarWeaponStateProp destructor: puts back its 2 vtables (main part, the StatePropEngineListener part at +0xA8), then the WeaponStateProp base destructor (0x0060D570) runs.
// unit: the game's class MortarWeaponStateProp (vtable 0x0075D714, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class StatePropObject
{
public:
    virtual ~StatePropObject();
    char m_Data[0xA4];
};
struct StatePropEngineListener
{
public:
    virtual void vfunc_00();
};
class WeaponStateProp : public StatePropObject, public StatePropEngineListener
{
public:
    virtual ~WeaponStateProp();
};
class MortarWeaponStateProp : public WeaponStateProp
{
public:
    virtual ~MortarWeaponStateProp();
    virtual void vfunc_00();
};

MortarWeaponStateProp::~MortarWeaponStateProp()
{
}
