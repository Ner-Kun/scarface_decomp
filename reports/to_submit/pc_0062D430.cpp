// verify: python portal/verify.py reports/to_submit/pc_0062D430.cpp --va 0x0062D430 --bin pc --match '??1VehicleKamikazeProperties@'
// bin: pc
// va: 0x0062D430
// what: VehicleKamikazeProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleKamikazeProperties (vtable 0x007625FC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleKamikazeProperties : public ScriptObject
{
public:
    virtual ~VehicleKamikazeProperties();
};

VehicleKamikazeProperties::~VehicleKamikazeProperties()
{
}
