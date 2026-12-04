// verify: python portal/verify.py reports/to_submit/pc_00669DC0.cpp --va 0x00669DC0 --bin pc --match '??1FrameController@'
// bin: pc
// va: 0x00669DC0
// what: pure3d::FrameController destructor: puts back its vtable, then the core::IRefCount base destructor (0x0043D6E0) runs.
// unit: the game's class pure3d::FrameController (vtable 0x00768D8C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace core {
struct IRefCount
{
public:
    virtual ~IRefCount();
};
}
namespace pure3d {
class FrameController : public core::IRefCount
{
public:
    virtual ~FrameController();
};

FrameController::~FrameController()
{
}
}
