// verify: python portal/verify.py reports/to_submit/pc_00633CB0.cpp --va 0x00633CB0 --bin pc --match '??1BoatObject@'
// bin: pc
// va: 0x00633CB0
// what: BoatObject destructor: puts back its vtable, then the VehicleObject base destructor (0x006398A0) runs.
// unit: the game's class BoatObject (vtable 0x00763ECC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleObject
{
public:
    virtual ~VehicleObject();
};
class BoatObject : public VehicleObject
{
public:
    virtual ~BoatObject();
};

BoatObject::~BoatObject()
{
}
