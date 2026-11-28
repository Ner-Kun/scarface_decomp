// bin: xb
// va: 0x0003D100
// what: Loads a road graph from its chunk and hands back the new object and its id (nothing when it fails).
// tool: Claude Opus 5.5 (from the bytes)

class ChunkFile;
class EntityStore;

// What the loader makes; +0x08 is its id.
struct LoadedEntity
{
    int m_Field00;
    int m_Field04;
    unsigned int uid;
};

class RoadGraphLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(LoadedEntity** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    LoadedEntity* sub_0003CF10(ChunkFile* file, EntityStore* store);
};

void RoadGraphLoader::vfunc_06(LoadedEntity** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    LoadedEntity* e = sub_0003CF10(file, store);
    if (e && object && uid)
    {
        *object = e;
        *uid = e->uid;
    }
}
