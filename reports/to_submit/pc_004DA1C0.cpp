// verify: python portal/verify.py reports/to_submit/pc_004DA1C0.cpp --va 0x004DA1C0 --bin pc --match '??1VehiclePropAttachmentBehaviour@'
// bin: pc
// va: 0x004DA1C0
// what: VehiclePropAttachmentBehaviour destructor: puts back its vtable, then the VehicleBehaviour base destructor (0x004D0360) runs.
// unit: the game's class VehiclePropAttachmentBehaviour (vtable 0x0073CA90, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleBehaviour
{
public:
    virtual ~VehicleBehaviour();
};
class VehiclePropAttachmentBehaviour : public VehicleBehaviour
{
public:
    virtual ~VehiclePropAttachmentBehaviour();
};

VehiclePropAttachmentBehaviour::~VehiclePropAttachmentBehaviour()
{
}
