// verify: python portal/verify.py reports/to_submit/pc_00643D90.cpp --va 0x00643D90 --bin pc --match '??1TrackFactory@'
// bin: pc
// va: 0x00643D90
// what: fight::TrackFactory destructor: puts back its vtable, then the core::IRefCount base destructor (0x0043D6E0) runs.
// unit: the game's class fight::TrackFactory (vtable 0x0073053C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

namespace core {
struct IRefCount
{
public:
    virtual ~IRefCount();
};
}
namespace fight {
class TrackFactory : public core::IRefCount
{
public:
    virtual ~TrackFactory();
};

TrackFactory::~TrackFactory()
{
}
}
