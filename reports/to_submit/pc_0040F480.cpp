// verify: python portal/verify.py reports/to_submit/pc_0040F480.cpp --va 0x0040F480 --bin pc --match '??1AreFeetOnGround@'
// bin: pc
// va: 0x0040F480
// what: AreFeetOnGround destructor: puts back its vtable, then the Condition base destructor (0x004349D0) runs.
// unit: the game's class AreFeetOnGround (vtable 0x0072FC94, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Condition
{
public:
    virtual ~Condition();
};
class AreFeetOnGround : public Condition
{
public:
    virtual ~AreFeetOnGround();
};

AreFeetOnGround::~AreFeetOnGround()
{
}
