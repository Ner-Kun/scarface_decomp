// verify: python portal/verify.py reports/to_submit/pc_005F84A0.cpp --va 0x005F84A0 --bin pc --match '??1EnemyCharacterGeneratorSpawnObject@'
// bin: pc
// va: 0x005F84A0
// what: EnemyCharacterGeneratorSpawnObject destructor: puts back its vtable, then the GenericSpawnObject base destructor (0x005FBE40) runs.
// unit: the game's class EnemyCharacterGeneratorSpawnObject (vtable 0x0075BD0C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GenericSpawnObject
{
public:
    virtual ~GenericSpawnObject();
};
class EnemyCharacterGeneratorSpawnObject : public GenericSpawnObject
{
public:
    virtual ~EnemyCharacterGeneratorSpawnObject();
};

EnemyCharacterGeneratorSpawnObject::~EnemyCharacterGeneratorSpawnObject()
{
}
