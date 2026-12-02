// verify: python portal/verify.py reports/to_submit/pc_005F94D0.cpp --va 0x005F94D0 --bin pc --match '??1GangSpawnObject'
// bin: pc
// va: 0x005F94D0
// what: Destructor of GangSpawnObject: calls its own function 0x005F9350, then the destructor of its base SpawnObject.
// unit: GangSpawnObject::~GangSpawnObject; the class names are the game's own type information (vtable 0x0075BFFC)
// tool: claude-fable-5-2

class SpawnObject
{
public:
    virtual ~SpawnObject();        // 0x00604340
};

class GangSpawnObject : public ::SpawnObject
{
public:
    virtual ~GangSpawnObject();
    void sub_005F9350();
};

GangSpawnObject::~GangSpawnObject()
{
    sub_005F9350();
}
