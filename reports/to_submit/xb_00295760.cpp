// bin: xb
// va: 0x00295760
// what: Reads a primitive group from a file: the common start, then one of two ways of reading the rest, and drops the shader reference the start took.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class ChunkFile;
class EntityStore;

namespace pure3d {

class Shader
{
public:
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};

}

extern "C" void __cdecl sub_00050DB0(pure3d::Shader** shader);   // drops *shader's reference and clears it

namespace pure3d {

// Reads primitive groups from a file. Named from its vtable 0x3D8D9C's type information: its constructor
// (0x292C00) sets up the fields used here (+0x08 the shader, +0x18 all bits set, +0x11 = 1) and its
// destructor (0x294290) drops the shader at +0x08.
class PrimGroupLoader
{
public:
    bool sub_00295550(ChunkFile* file, EntityStore* store);
    void sub_00294310(void* a1, ChunkFile* file, EntityStore* store, void* a4, void* a6);
    void sub_00294D90(void* a1, ChunkFile* file, EntityStore* store, void* a4, void* a6);
    void sub_00295760(void* a1, ChunkFile* file, EntityStore* store, void* a4, bool a5, void* a6);

    char m_pad00[0x08];
    Shader* m_Shader;          // +0x08
    unsigned int m_Field0C;    // +0x0C
    bool m_Field10;            // +0x10
    bool m_Field11;            // +0x11
    unsigned short m_Field12;  // +0x12
};

void PrimGroupLoader::sub_00295760(void* a1, ChunkFile* file, EntityStore* store, void* a4, bool a5, void* a6)
{
    if (!sub_00295550(file, store))
        return;
    if (m_Field11 && a5 && m_Field12 == 0)
    {
        sub_00294310(a1, file, store, a4, a6);
        sub_00050DB0(&m_Shader);
        return;
    }
    sub_00294D90(a1, file, store, a4, a6);
    if (m_Shader)
    {
        m_Shader->vfunc_01();
        m_Shader = 0;
    }
}

}
