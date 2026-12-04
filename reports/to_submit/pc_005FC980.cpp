// verify: python portal/verify.py reports/to_submit/pc_005FC980.cpp --va 0x005FC980 --bin pc --match '??1PersistentVehicleSpawnObject@'
// bin: pc
// va: 0x005FC980
// what: PersistentVehicleSpawnObject destructor: puts back its vtable, then the GenericSpawnObject base destructor (0x005FBE40) runs.
// unit: the game's class PersistentVehicleSpawnObject (vtable 0x0075C47C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class GenericSpawnObject
{
public:
    virtual ~GenericSpawnObject();
};
class PersistentVehicleSpawnObject : public GenericSpawnObject
{
public:
    virtual ~PersistentVehicleSpawnObject();
};

PersistentVehicleSpawnObject::~PersistentVehicleSpawnObject()
{
}
