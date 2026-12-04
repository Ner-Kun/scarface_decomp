// verify: python portal/verify.py reports/to_submit/pc_0061CB10.cpp --va 0x0061CB10 --bin pc --match '??1HelicopterArtTemplate@'
// bin: pc
// va: 0x0061CB10
// what: HelicopterArtTemplate destructor: puts back its vtable, then the VehicleArtTemplate base destructor (0x00629F10) runs.
// unit: the game's class HelicopterArtTemplate (vtable 0x0076027C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleArtTemplate
{
public:
    virtual ~VehicleArtTemplate();
};
class HelicopterArtTemplate : public VehicleArtTemplate
{
public:
    virtual ~HelicopterArtTemplate();
};

HelicopterArtTemplate::~HelicopterArtTemplate()
{
}
