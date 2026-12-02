// verify: python portal/verify.py reports/to_submit/pc_0058F990.cpp --va 0x0058F990 --bin pc --match '??1NISActivateVehicleAction'
// bin: pc
// va: 0x0058F990
// what: Destructor of NISActivateVehicleAction: lets go of the object at +0x08 (its virtual function 1) and clears the pointer, then runs the destructor of its base FightAction.
// unit: NISActivateVehicleAction::~NISActivateVehicleAction; the class names are the game's own type information (vtable 0x0074A00C)
// tool: claude-fable-5-2

// What +0x08 points at: its second virtual function lets go of it.
class Class_0058F990_Held
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class FightAction
{
public:
    virtual ~FightAction();        // 0x00434970
    int m_Field04;      // +0x04
};

class NISActivateVehicleAction : public ::FightAction
{
public:
    virtual ~NISActivateVehicleAction();
    ::Class_0058F990_Held* m_Field08;      // +0x08
};

NISActivateVehicleAction::~NISActivateVehicleAction()
{
    if (m_Field08)
    {
        m_Field08->vfunc_01();
        m_Field08 = 0;
    }
}
