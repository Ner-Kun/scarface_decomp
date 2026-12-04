// verify: python portal/verify.py reports/to_submit/pc_0061CCB0.cpp --va 0x0061CCB0 --bin pc --match '??1HelicopterTemplate@'
// bin: pc
// va: 0x0061CCB0
// what: HelicopterTemplate destructor: puts back its vtable, then the VehicleTemplate base destructor (0x0062D1B0) runs.
// unit: the game's class HelicopterTemplate (vtable 0x00760374, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleTemplate
{
public:
    virtual ~VehicleTemplate();
};
class HelicopterTemplate : public VehicleTemplate
{
public:
    virtual ~HelicopterTemplate();
};

HelicopterTemplate::~HelicopterTemplate()
{
}
