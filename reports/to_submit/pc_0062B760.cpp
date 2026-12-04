// verify: python portal/verify.py reports/to_submit/pc_0062B760.cpp --va 0x0062B760 --bin pc --match '??1BoatZoneProperties@'
// bin: pc
// va: 0x0062B760
// what: BoatZoneProperties destructor: puts back its vtable, then the VehicleZoneProperties base destructor (0x0062B6F0) runs.
// unit: the game's class BoatZoneProperties (vtable 0x0076219C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleZoneProperties
{
public:
    virtual ~VehicleZoneProperties();
};
class BoatZoneProperties : public VehicleZoneProperties
{
public:
    virtual ~BoatZoneProperties();
};

BoatZoneProperties::~BoatZoneProperties()
{
}
