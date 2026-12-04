// verify: python portal/verify.py reports/to_submit/pc_00606AC0.cpp --va 0x00606AC0 --bin pc --match '??1MeleeWeaponStateProp@'
// bin: pc
// va: 0x00606AC0
// what: MeleeWeaponStateProp destructor: puts back its 2 vtables (main part, the StatePropEngineListener part at +0xA8), then the WeaponStateProp base destructor (0x0060D570) runs.
// unit: the game's class MeleeWeaponStateProp (vtable 0x0075D434, its type information)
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
class MeleeWeaponStateProp : public WeaponStateProp
{
public:
    virtual ~MeleeWeaponStateProp();
    virtual void vfunc_00();
};

MeleeWeaponStateProp::~MeleeWeaponStateProp()
{
}
