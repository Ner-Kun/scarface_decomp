// verify: python portal/verify.py reports/to_submit/pc_0061B530.cpp --va 0x0061B530 --bin pc --match '??1AirplaneArtTemplate@'
// bin: pc
// va: 0x0061B530
// what: AirplaneArtTemplate destructor: puts back its vtable, then the VehicleArtTemplate base destructor (0x00629F10) runs.
// unit: the game's class AirplaneArtTemplate (vtable 0x0075FC0C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleArtTemplate
{
public:
    virtual ~VehicleArtTemplate();
};
class AirplaneArtTemplate : public VehicleArtTemplate
{
public:
    virtual ~AirplaneArtTemplate();
};

AirplaneArtTemplate::~AirplaneArtTemplate()
{
}
