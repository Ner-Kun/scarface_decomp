// verify: python portal/verify.py reports/to_submit/pc_0056EFB0.cpp --va 0x0056EFB0 --bin pc --match '??1CameraState@'
// bin: pc
// va: 0x0056EFB0
// what: CameraState destructor: puts back its vtable, then the GameSetObject base destructor (0x00442C20) runs.
// unit: the game's class CameraState (vtable 0x007479AC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GameSetObject
{
public:
    virtual ~GameSetObject();
};
class CameraState : public GameSetObject
{
public:
    virtual ~CameraState();
};

CameraState::~CameraState()
{
}
