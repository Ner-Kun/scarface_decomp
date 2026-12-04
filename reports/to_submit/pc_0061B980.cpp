// verify: python portal/verify.py reports/to_submit/pc_0061B980.cpp --va 0x0061B980 --bin pc --match '??1AirplaneTemplate@'
// bin: pc
// va: 0x0061B980
// what: AirplaneTemplate destructor: puts back its vtable, then the VehicleTemplate base destructor (0x0062D1B0) runs.
// unit: the game's class AirplaneTemplate (vtable 0x0075FD2C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleTemplate
{
public:
    virtual ~VehicleTemplate();
};
class AirplaneTemplate : public VehicleTemplate
{
public:
    virtual ~AirplaneTemplate();
};

AirplaneTemplate::~AirplaneTemplate()
{
}
