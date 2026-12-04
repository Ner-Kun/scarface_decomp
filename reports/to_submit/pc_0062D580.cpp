// verify: python portal/verify.py reports/to_submit/pc_0062D580.cpp --va 0x0062D580 --bin pc --match '??1VehicleCollisionResponseProperties@'
// bin: pc
// va: 0x0062D580
// what: VehicleCollisionResponseProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleCollisionResponseProperties (vtable 0x00762764, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleCollisionResponseProperties : public ScriptObject
{
public:
    virtual ~VehicleCollisionResponseProperties();
};

VehicleCollisionResponseProperties::~VehicleCollisionResponseProperties()
{
}
