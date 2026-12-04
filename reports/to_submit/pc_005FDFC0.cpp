// verify: python portal/verify.py reports/to_submit/pc_005FDFC0.cpp --va 0x005FDFC0 --bin pc --match '??1RaceSpawner@'
// bin: pc
// va: 0x005FDFC0
// what: RaceSpawner destructor: puts back its vtable, then the GenericSpawnObject base destructor (0x005FBE40) runs.
// unit: the game's class RaceSpawner (vtable 0x0075C704, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GenericSpawnObject
{
public:
    virtual ~GenericSpawnObject();
};
class RaceSpawner : public GenericSpawnObject
{
public:
    virtual ~RaceSpawner();
};

RaceSpawner::~RaceSpawner()
{
}
