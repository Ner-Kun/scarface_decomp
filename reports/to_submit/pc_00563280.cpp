// verify: python portal/verify.py reports/to_submit/pc_00563280.cpp --va 0x00563280 --bin pc --match '??1GenericCharacterCamera@'
// bin: pc
// va: 0x00563280
// what: GenericCharacterCamera destructor: puts back its vtable, then the CameraObject base destructor (0x00561200) runs.
// unit: the game's class GenericCharacterCamera (vtable 0x00747194, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class CameraObject
{
public:
    virtual ~CameraObject();
};
class GenericCharacterCamera : public CameraObject
{
public:
    virtual ~GenericCharacterCamera();
};

GenericCharacterCamera::~GenericCharacterCamera()
{
}
