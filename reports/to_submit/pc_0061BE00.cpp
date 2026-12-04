// verify: python portal/verify.py reports/to_submit/pc_0061BE00.cpp --va 0x0061BE00 --bin pc --match '??1BoatArtTemplate@'
// bin: pc
// va: 0x0061BE00
// what: BoatArtTemplate destructor: puts back its vtable, then the VehicleArtTemplate base destructor (0x00629F10) runs.
// unit: the game's class BoatArtTemplate (vtable 0x0075FECC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleArtTemplate
{
public:
    virtual ~VehicleArtTemplate();
};
class BoatArtTemplate : public VehicleArtTemplate
{
public:
    virtual ~BoatArtTemplate();
};

BoatArtTemplate::~BoatArtTemplate()
{
}
