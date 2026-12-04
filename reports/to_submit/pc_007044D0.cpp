// verify: python portal/verify.py reports/to_submit/pc_007044D0.cpp --va 0x007044D0 --bin pc --match 'AllocPointSpriteShader' --flags '/O2 /Ot /Oy /G6 /Gd /GR /Zp4'
// bin: pc
// va: 0x007044D0
// what: Shader factory: allocates 0x80 bytes with operator new and builds the shader there with constructor 0x007048E0 for the context; null if out of memory.
// unit: the 2003 unit pure3d/pddi/dx8/shaders/shadersetup.cpp, built without /EHsc as the pack says (no frame around the new-expression)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `pddiBaseShader * __cdecl AllocPointSpriteShader(pddiRenderContext *, char const *, char const *)`.

extern "C" void* __cdecl OperatorNew(unsigned int size);

namespace pure3d {
class pddiRenderContext;
class pddiBaseShader;

class Class_007048E0
{
public:
    Class_007048E0(pddiRenderContext* context);
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    char m_Data[0x80];
};
}

pure3d::pddiBaseShader* AllocPointSpriteShader(pure3d::pddiRenderContext* context, const char* name, const char* parameter)
{
    return (pure3d::pddiBaseShader*)new pure3d::Class_007048E0(context);
}
