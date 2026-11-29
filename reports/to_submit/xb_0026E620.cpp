// bin: xb
// va: 0x0026E620
// what: Loads a text bible (a table of the game's text) from its chunk through a shared loader, passing whether a global flag is set.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class ChunkFile;

extern "C" char DAT_004599E0;
extern "C" void __cdecl sub_0024DD60(void* object, unsigned int* uid, ChunkFile* file, void* store, bool flag);

namespace pure3d {

class TextBibleLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(void* object, unsigned int* uid, ChunkFile* file, void* store);
};

void TextBibleLoader::vfunc_06(void* object, unsigned int* uid, ChunkFile* file, void* store)
{
    sub_0024DD60(object, uid, file, store, DAT_004599E0 != 0);
}

}
