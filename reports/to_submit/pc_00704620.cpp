// verify: python portal/verify.py reports/to_submit/pc_00704620.cpp --va 0x00704620 --bin pc --match 'sub_00704620' --flags '/O2 /Ot /Oy /G6 /Gd /GR /Zp4'
// bin: pc
// va: 0x00704620
// what: Shader factory: allocates 0x88 bytes with operator new and builds the shader there with constructor 0x007078E0 for the context; null if out of memory.
// unit: the 2003 unit pure3d/pddi/dx8/shaders/shadersetup.cpp, built without /EHsc as the pack says (no frame around the new-expression)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `pddiBaseShader * __cdecl Alloc...Shader(pddiRenderContext *, char const *, char const *) (shape of AllocPointSpriteShader; this one is not named in the pack)`.

extern "C" void* __cdecl OperatorNew(unsigned int size);

namespace pure3d {
class pddiRenderContext;
class pddiBaseShader;

class Class_007078E0
{
public:
    Class_007078E0(pddiRenderContext* context);
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    char m_Data[0x88];
};
}

pure3d::pddiBaseShader* sub_00704620(pure3d::pddiRenderContext* context, const char* name, const char* parameter)
{
    return (pure3d::pddiBaseShader*)new pure3d::Class_007078E0(context);
}
