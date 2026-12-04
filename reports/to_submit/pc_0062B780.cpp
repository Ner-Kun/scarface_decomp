// verify: python portal/verify.py reports/to_submit/pc_0062B780.cpp --va 0x0062B780 --bin pc --match '??1AirplaneZoneProperties@'
// bin: pc
// va: 0x0062B780
// what: AirplaneZoneProperties destructor: puts back its vtable, then the VehicleZoneProperties base destructor (0x0062B6F0) runs.
// unit: the game's class AirplaneZoneProperties (vtable 0x0076221C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleZoneProperties
{
public:
    virtual ~VehicleZoneProperties();
};
class AirplaneZoneProperties : public VehicleZoneProperties
{
public:
    virtual ~AirplaneZoneProperties();
};

AirplaneZoneProperties::~AirplaneZoneProperties()
{
}
