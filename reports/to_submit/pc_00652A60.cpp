// verify: python portal/verify.py reports/to_submit/pc_00652A60.cpp --va 0x00652A60 --bin pc --match '?InstallShader@' --flags "/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4"
// bin: pc
// va: 0x00652A60
// what: Adds a shader to the table of installable shaders: its name, the function that makes it, one more string.
// unit: the engine's pure3d library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `static void pddiBaseShader::InstallShader(const char*, pddiBaseShader* (*)(pddiRenderContext*, const char*, const char*), const char*)`.

#define _DLL
#include <string.h>

class pddiRenderContext;
class pddiBaseShader;
typedef pddiBaseShader* (*pddiShaderAllocProc)(pddiRenderContext*, const char*, const char*);

struct ShaderEntry
{
    char name[64];
    pddiShaderAllocProc allocate;
    const char* aux;
};

extern int shaderCount;
extern ShaderEntry DAT_00830A68[];

class pddiBaseShader
{
public:
    static void InstallShader(const char* name, pddiShaderAllocProc allocate, const char* aux);
};

void pddiBaseShader::InstallShader(const char* name, pddiShaderAllocProc allocate, const char* aux)
{
    strcpy(DAT_00830A68[shaderCount].name, name);
    DAT_00830A68[shaderCount].allocate = allocate;
    DAT_00830A68[shaderCount].aux = aux;
    shaderCount++;
}
