// verify: python portal/verify.py reports/to_submit/pc_00704500.cpp --va 0x00704500 --bin pc --match 'sub_00704500' --flags '/O2 /Ot /Oy /G6 /Gd /GR /Zp4'
// bin: pc
// va: 0x00704500
// what: Shader factory: allocates 0x9C bytes with operator new and builds the shader there with constructor 0x0065BD30 for the context; null if out of memory.
// unit: the 2003 unit pure3d/pddi/dx8/shaders/shadersetup.cpp, built without /EHsc as the pack says (no frame around the new-expression)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `pddiBaseShader * __cdecl Alloc...Shader(pddiRenderContext *, char const *, char const *) (shape of AllocPointSpriteShader; this one is not named in the pack)`.

extern "C" void* __cdecl OperatorNew(unsigned int size);

namespace pure3d {
class pddiRenderContext;
class pddiBaseShader;

class Class_0065BD30
{
public:
    Class_0065BD30(pddiRenderContext* context);
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    char m_Data[0x9C];
};
}

pure3d::pddiBaseShader* sub_00704500(pure3d::pddiRenderContext* context, const char* name, const char* parameter)
{
    return (pure3d::pddiBaseShader*)new pure3d::Class_0065BD30(context);
}
