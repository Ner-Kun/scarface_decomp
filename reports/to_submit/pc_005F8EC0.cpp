// verify: python portal/verify.py reports/to_submit/pc_005F8EC0.cpp --va 0x005F8EC0 --bin pc --match '??1GangNestSpawnObject@'
// bin: pc
// va: 0x005F8EC0
// what: GangNestSpawnObject destructor: puts back its vtable, then the NestSpawnObject base destructor (0x005FC740) runs.
// unit: the game's class GangNestSpawnObject (vtable 0x0075BF2C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class NestSpawnObject
{
public:
    virtual ~NestSpawnObject();
};
class GangNestSpawnObject : public NestSpawnObject
{
public:
    virtual ~GangNestSpawnObject();
};

GangNestSpawnObject::~GangNestSpawnObject()
{
}
