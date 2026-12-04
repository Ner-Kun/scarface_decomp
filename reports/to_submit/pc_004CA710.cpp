// verify: python portal/verify.py reports/to_submit/pc_004CA710.cpp --va 0x004CA710 --bin pc --match '??1HelicopterLocomotion@'
// bin: pc
// va: 0x004CA710
// what: HelicopterLocomotion destructor: puts back its vtable, then the VehicleLocomotion base destructor (0x004D6A70) runs.
// unit: the game's class HelicopterLocomotion (vtable 0x0073C538, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class VehicleLocomotion
{
public:
    virtual ~VehicleLocomotion();
};
class HelicopterLocomotion : public VehicleLocomotion
{
public:
    virtual ~HelicopterLocomotion();
};

HelicopterLocomotion::~HelicopterLocomotion()
{
}
