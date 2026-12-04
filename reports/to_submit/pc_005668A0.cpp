// verify: python portal/verify.py reports/to_submit/pc_005668A0.cpp --va 0x005668A0 --bin pc --match '??1GenericVehicleCamera@'
// bin: pc
// va: 0x005668A0
// what: GenericVehicleCamera destructor: puts back its vtable, then the CameraObject base destructor (0x00561200) runs.
// unit: the game's class GenericVehicleCamera (vtable 0x0074726C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class CameraObject
{
public:
    virtual ~CameraObject();
};
class GenericVehicleCamera : public CameraObject
{
public:
    virtual ~GenericVehicleCamera();
};

GenericVehicleCamera::~GenericVehicleCamera()
{
}
