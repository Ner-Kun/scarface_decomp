// verify: python portal/verify.py reports/to_submit/pc_0062F830.cpp --va 0x0062F830 --bin pc --match '??1WheeledVehiclePhysicsTemplate@'
// bin: pc
// va: 0x0062F830
// what: WheeledVehiclePhysicsTemplate destructor: puts back its vtable, then the Template base destructor (0x00619F60) runs.
// unit: the game's class WheeledVehiclePhysicsTemplate (vtable 0x00762FA4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Template
{
public:
    virtual ~Template();
};
class WheeledVehiclePhysicsTemplate : public Template
{
public:
    virtual ~WheeledVehiclePhysicsTemplate();
};

WheeledVehiclePhysicsTemplate::~WheeledVehiclePhysicsTemplate()
{
}
