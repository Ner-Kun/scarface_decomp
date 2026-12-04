// verify: python portal/verify.py reports/to_submit/pc_0062D7B0.cpp --va 0x0062D7B0 --bin pc --match '??1VehicleCameraCategoryProperties@'
// bin: pc
// va: 0x0062D7B0
// what: VehicleCameraCategoryProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleCameraCategoryProperties (vtable 0x00762A34, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleCameraCategoryProperties : public ScriptObject
{
public:
    virtual ~VehicleCameraCategoryProperties();
};

VehicleCameraCategoryProperties::~VehicleCameraCategoryProperties()
{
}
