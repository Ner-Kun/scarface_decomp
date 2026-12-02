// verify: python portal/verify.py reports/to_submit/pc_005F6090.cpp --va 0x005F6090 --bin pc --match '??1CopSpawnObject'
// bin: pc
// va: 0x005F6090
// what: Destructor of CopSpawnObject: calls its own function 0x005F48D0, then the destructor of its base SpawnObject.
// unit: CopSpawnObject::~CopSpawnObject; the class names are the game's own type information (vtable 0x0075B884)
// tool: claude-fable-5-2

class SpawnObject
{
public:
    virtual ~SpawnObject();        // 0x00604340
};

class CopSpawnObject : public ::SpawnObject
{
public:
    virtual ~CopSpawnObject();
    void sub_005F48D0();
};

CopSpawnObject::~CopSpawnObject()
{
    sub_005F48D0();
}
