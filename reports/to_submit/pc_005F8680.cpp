// verify: python portal/verify.py reports/to_submit/pc_005F8680.cpp --va 0x005F8680 --bin pc --match '??1EnemyVehicleGenerator@'
// bin: pc
// va: 0x005F8680
// what: EnemyVehicleGenerator destructor: puts back its vtable, then the GenericSpawnObject base destructor (0x005FBE40) runs.
// unit: the game's class EnemyVehicleGenerator (vtable 0x0075BE04, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GenericSpawnObject
{
public:
    virtual ~GenericSpawnObject();
};
class EnemyVehicleGenerator : public GenericSpawnObject
{
public:
    virtual ~EnemyVehicleGenerator();
};

EnemyVehicleGenerator::~EnemyVehicleGenerator()
{
}
