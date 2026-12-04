// verify: python portal/verify.py reports/to_submit/pc_0069E240.cpp --va 0x0069E240 --bin pc --match '??1Camera@'
// bin: pc
// va: 0x0069E240
// what: pure3d::Camera destructor: puts back its vtable, then the core::IRefCount base destructor (0x0043D6E0) runs.
// unit: the game's class pure3d::Camera (vtable 0x0076B55C, its type information)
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
class Camera : public core::IRefCount
{
public:
    virtual ~Camera();
};

Camera::~Camera()
{
}
}
