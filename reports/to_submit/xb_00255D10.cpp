// verify: python portal/verify.py reports/to_submit/xb_00255D10.cpp --va 0x00255D10 --bin xb --match '??0Shader'
// bin: xb
// va: 0x00255D10
// what: Sets up a shader of the named type: has the renderer make the shader (kept with a reference) and sets its kind number from the type's name.
// unit: U20 (Shader + ShaderLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" int __cdecl strcmp(const char* a, const char* b);
#pragma intrinsic(strcmp)

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
};
}

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    Entity();   // 0x242DA0
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class pddiShader : public core::IRefCount
{
};

// The renderer the global 0x492EF8 points to (no type information here).
class Class_00492EF8
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual pddiShader* vfunc_11(const char* type, int arg);   // +0x2C: makes a shader
};

class Texture;

class Shader : public Entity
{
public:
    Shader(const char* type, int arg);
    pddiShader* m_Shader;        // +0x0C
    Texture* m_Texture;          // +0x10
    unsigned char m_Field14;     // +0x14
    unsigned char m_Kind;        // +0x15
    unsigned char m_Flag0 : 1;   // +0x16
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Field17;
};

}

extern "C" pure3d::Class_00492EF8* DAT_00492EF8;

namespace pure3d {

Shader::Shader(const char* type, int arg)
    : m_Texture(0), m_Field14(0), m_Kind(14)
{
    m_Flag0 = 0;
    m_Flag1 = 0;
    m_Flag2 = 0;
    m_Flag3 = 0;
    m_Shader = DAT_00492EF8->vfunc_11(type, arg);
    m_Shader->vfunc_00();
    if (strcmp(type, "simple") == 0)
        m_Kind = 0;
    else if (strcmp(type, "cbvlit") == 0)
        m_Kind = 9;
    else if (strcmp(type, "specular") == 0)
        m_Kind = 3;
    else if (strcmp(type, "vehicle") == 0)
        m_Kind = 2;
    else if (strcmp(type, "environment") == 0 || strcmp(type, "spheremap") == 0)
        m_Kind = 1;
    else if (strcmp(type, "character") == 0)
    {
        m_Flag1 = 1;
        m_Kind = 5;
    }
    else if (strcmp(type, "layered") == 0)
        m_Kind = 6;
    else if (strcmp(type, "decal") == 0)
        m_Kind = 7;
    else if (strcmp(type, "foam") == 0)
        m_Kind = 8;
    else if (strcmp(type, "nightlight") == 0)
        m_Kind = 11;
    else if (strcmp(type, "shadowdecal") == 0)
        m_Kind = 10;
    else if (strcmp(type, "untextured") == 0)
        m_Kind = 12;
    else if (strcmp(type, "vertexfade") == 0)
        m_Kind = 13;
    else
        m_Kind = 14;
}

}
