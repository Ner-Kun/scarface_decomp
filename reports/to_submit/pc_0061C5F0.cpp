// verify: python portal/verify.py reports/to_submit/pc_0061C5F0.cpp --va 0x0061C5F0 --bin pc --match '??1BoatTemplate@'
// bin: pc
// va: 0x0061C5F0
// what: BoatTemplate destructor: puts back its vtable, then the VehicleTemplate base destructor (0x0062D1B0) runs.
// unit: the game's class BoatTemplate (vtable 0x00760114, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleTemplate
{
public:
    virtual ~VehicleTemplate();
};
class BoatTemplate : public VehicleTemplate
{
public:
    virtual ~BoatTemplate();
};

BoatTemplate::~BoatTemplate()
{
}
