// verify: python portal/verify.py reports/to_submit/pc_0060D570.cpp --va 0x0060D570 --bin pc --match '??1WeaponStateProp@'
// bin: pc
// va: 0x0060D570
// what: WeaponStateProp destructor: puts back its 2 vtables (main part, the StatePropEngineListener part at +0xA8), then the StatePropObject base destructor (0x0060B430) runs.
// unit: the game's class WeaponStateProp (vtable 0x0075E6FC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameSimObject
{
public:
    virtual ~GameSimObject();
    char m_Data[0xA4];
};
struct StatePropEngineListener
{
public:
    virtual void vfunc_00();
};
class StatePropObject : public GameSimObject, public StatePropEngineListener
{
public:
    virtual ~StatePropObject();
};
class WeaponStateProp : public StatePropObject
{
public:
    virtual ~WeaponStateProp();
    virtual void vfunc_00();
};

WeaponStateProp::~WeaponStateProp()
{
}
