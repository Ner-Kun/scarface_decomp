// verify: python portal/verify.py reports/to_submit/pc_0062FE40.cpp --va 0x0062FE40 --bin pc --match '??1WheeledVehicleTemplate@'
// bin: pc
// va: 0x0062FE40
// what: WheeledVehicleTemplate destructor: puts back its vtable, then the VehicleTemplate base destructor (0x0062D1B0) runs.
// unit: the game's class WheeledVehicleTemplate (vtable 0x00763324, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleTemplate
{
public:
    virtual ~VehicleTemplate();
};
class WheeledVehicleTemplate : public VehicleTemplate
{
public:
    virtual ~WheeledVehicleTemplate();
};

WheeledVehicleTemplate::~WheeledVehicleTemplate()
{
}
