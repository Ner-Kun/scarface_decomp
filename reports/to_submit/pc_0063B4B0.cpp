// verify: python portal/verify.py reports/to_submit/pc_0063B4B0.cpp --va 0x0063B4B0 --bin pc --match '??1ScriptCar@'
// bin: pc
// va: 0x0063B4B0
// what: ScriptCar destructor: puts back its vtable, then the WheeledVehicleObject base destructor (0x006329A0) runs.
// unit: the game's class ScriptCar (vtable 0x0076492C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class WheeledVehicleObject
{
public:
    virtual ~WheeledVehicleObject();
};
class ScriptCar : public WheeledVehicleObject
{
public:
    virtual ~ScriptCar();
};

ScriptCar::~ScriptCar()
{
}
