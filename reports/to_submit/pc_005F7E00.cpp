// verify: python portal/verify.py reports/to_submit/pc_005F7E00.cpp --va 0x005F7E00 --bin pc --match '??1DealerSpawnObject'
// bin: pc
// va: 0x005F7E00
// what: Destructor of DealerSpawnObject: calls its own function 0x005F7BE0, then the destructor of its base SpawnObject.
// unit: DealerSpawnObject::~DealerSpawnObject; the class names are the game's own type information (vtable 0x0075BBDC)
// tool: claude-fable-5-2

class SpawnObject
{
public:
    virtual ~SpawnObject();        // 0x00604340
};

class DealerSpawnObject : public ::SpawnObject
{
public:
    virtual ~DealerSpawnObject();
    void sub_005F7BE0();
};

DealerSpawnObject::~DealerSpawnObject()
{
    sub_005F7BE0();
}
