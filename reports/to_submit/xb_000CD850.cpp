// bin: xb
// va: 0x000CD850
// what: The NIS package "loader" makes nothing: the first time it runs it measures a name string once (a function-level static), then it hands back no object and id 0.
// tool: Claude Opus 5.5 (from the bytes)

#include <string.h>

class ChunkFile;

// The compiler's guard bits for this function's static, and the static itself.
extern "C" unsigned int DAT_004870EC;
extern "C" unsigned int DAT_004870E8;
// A pointer to a name string.
extern "C" const char* DAT_00424B5C;

class NISPackageLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(void** object, unsigned int* uid, ChunkFile* file, void* store);
};

void NISPackageLoader::vfunc_06(void** object, unsigned int* uid, ChunkFile* file, void* store)
{
    // static unsigned int length = strlen(name); written out with the game's guard and static.
    if (!(DAT_004870EC & 1))
    {
        DAT_004870EC |= 1;
        DAT_004870E8 = strlen(DAT_00424B5C);
    }
    *uid = 0;
    *object = 0;
}
