// verify: python portal/verify.py reports/to_submit/pc_0062D6A0.cpp --va 0x0062D6A0 --bin pc --match '??1VehicleCameraProperties@'
// bin: pc
// va: 0x0062D6A0
// what: VehicleCameraProperties destructor: puts back its vtable, then the ScriptObject base destructor (0x00445550) runs.
// unit: the game's class VehicleCameraProperties (vtable 0x007629BC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class ScriptObject
{
public:
    virtual ~ScriptObject();
};
class VehicleCameraProperties : public ScriptObject
{
public:
    virtual ~VehicleCameraProperties();
};

VehicleCameraProperties::~VehicleCameraProperties()
{
}
