// verify: python portal/verify.py reports/to_submit/pc_005EDF60.cpp --va 0x005EDF60 --bin pc --match '??1VehicleRenderableObject@'
// bin: pc
// va: 0x005EDF60
// what: VehicleRenderableObject destructor: puts back its vtable, then the RCObject base destructor (0x00443450) runs.
// unit: the game's class VehicleRenderableObject (vtable 0x0075A99C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class RCObject
{
public:
    virtual ~RCObject();
};
class VehicleRenderableObject : public RCObject
{
public:
    virtual ~VehicleRenderableObject();
};

VehicleRenderableObject::~VehicleRenderableObject()
{
}
