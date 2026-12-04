// verify: python portal/verify.py reports/to_submit/pc_00634850.cpp --va 0x00634850 --bin pc --match '??1HelicopterObject@'
// bin: pc
// va: 0x00634850
// what: HelicopterObject destructor: puts back its vtable, then the VehicleObject base destructor (0x006398A0) runs.
// unit: the game's class HelicopterObject (vtable 0x00764094, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleObject
{
public:
    virtual ~VehicleObject();
};
class HelicopterObject : public VehicleObject
{
public:
    virtual ~HelicopterObject();
};

HelicopterObject::~HelicopterObject()
{
}
