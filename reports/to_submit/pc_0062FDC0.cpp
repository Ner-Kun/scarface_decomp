// verify: python portal/verify.py reports/to_submit/pc_0062FDC0.cpp --va 0x0062FDC0 --bin pc --match '??1WheeledVehicleDamageProperties@'
// bin: pc
// va: 0x0062FDC0
// what: WheeledVehicleDamageProperties destructor: puts back its vtable, then the VehicleDamageProperties base destructor (0x0062D240) runs.
// unit: the game's class WheeledVehicleDamageProperties (vtable 0x00763234, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleDamageProperties
{
public:
    virtual ~VehicleDamageProperties();
};
class WheeledVehicleDamageProperties : public VehicleDamageProperties
{
public:
    virtual ~WheeledVehicleDamageProperties();
};

WheeledVehicleDamageProperties::~WheeledVehicleDamageProperties()
{
}
