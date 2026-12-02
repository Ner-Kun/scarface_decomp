// verify: python portal/verify.py reports/to_submit/pc_005F3060.cpp --va 0x005F3060 --bin pc --match '??1CharacterInVehicleSpawnObject'
// bin: pc
// va: 0x005F3060
// what: Destructor of CharacterInVehicleSpawnObject: calls its own function 0x005F2E10, then the destructor of its base SpawnObject.
// unit: CharacterInVehicleSpawnObject::~CharacterInVehicleSpawnObject; the class names are the game's own type information (vtable 0x0075B7AC)
// tool: claude-fable-5-2

class SpawnObject
{
public:
    virtual ~SpawnObject();        // 0x00604340
};

class CharacterInVehicleSpawnObject : public ::SpawnObject
{
public:
    virtual ~CharacterInVehicleSpawnObject();
    void sub_005F2E10();
};

CharacterInVehicleSpawnObject::~CharacterInVehicleSpawnObject()
{
    sub_005F2E10();
}
