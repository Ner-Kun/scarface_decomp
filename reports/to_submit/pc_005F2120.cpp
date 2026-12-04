// verify: python portal/verify.py reports/to_submit/pc_005F2120.cpp --va 0x005F2120 --bin pc --match '??1AmbientSpawnObject@'
// bin: pc
// va: 0x005F2120
// what: AmbientSpawnObject destructor: puts back its vtable, then the GenericSpawnObject base destructor (0x005FBE40) runs.
// unit: the game's class AmbientSpawnObject (vtable 0x0075B5BC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GenericSpawnObject
{
public:
    virtual ~GenericSpawnObject();
};
class AmbientSpawnObject : public GenericSpawnObject
{
public:
    virtual ~AmbientSpawnObject();
};

AmbientSpawnObject::~AmbientSpawnObject()
{
}
