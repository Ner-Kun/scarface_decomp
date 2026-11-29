// bin: xb
// va: 0x000324C0
// what: Loads a navigation mesh from its chunk and hands back the new object and its id (nothing when it fails).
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

class NavMeshLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(LoadedEntity** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    LoadedEntity* sub_00031F80(ChunkFile* file, EntityStore* store);
};

void NavMeshLoader::vfunc_06(LoadedEntity** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    LoadedEntity* e = sub_00031F80(file, store);
    if (e && object && uid)
    {
        *object = e;
        *uid = e->uid;
    }
}
