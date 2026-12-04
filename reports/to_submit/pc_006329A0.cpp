// verify: python portal/verify.py reports/to_submit/pc_006329A0.cpp --va 0x006329A0 --bin pc --match '??1WheeledVehicleObject@'
// bin: pc
// va: 0x006329A0
// what: WheeledVehicleObject destructor: puts back its vtable, then the VehicleObject base destructor (0x006398A0) runs.
// unit: the game's class WheeledVehicleObject (vtable 0x00763BFC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleObject
{
public:
    virtual ~VehicleObject();
};
class WheeledVehicleObject : public VehicleObject
{
public:
    virtual ~WheeledVehicleObject();
};

WheeledVehicleObject::~WheeledVehicleObject()
{
}
