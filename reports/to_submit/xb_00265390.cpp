// bin: xb
// va: 0x00265390
// what: Sends every changed light to the device: its view position and direction, colours, range, cone and fall-off, then sets it and switches it on or off.
// tool: Claude Opus 5.5 (from the bytes and the examiner's notes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// The Xbox SDK's light (D3DLIGHT8) and colour (D3DCOLORVALUE).
struct D3DCOLORVALUE
{
    float r;
    float g;
    float b;
    float a;
};

struct D3DVECTOR
{
    float x;
    float y;
    float z;
};

struct D3DLIGHT8
{
    int Type;
    D3DCOLORVALUE Diffuse;
    D3DCOLORVALUE Specular;
    D3DCOLORVALUE Ambient;
    D3DVECTOR Position;
    D3DVECTOR Direction;
    float Range;
    float Falloff;
    float Attenuation0;
    float Attenuation1;
    float Attenuation2;
    float Theta;
    float Phi;
};

extern "C" void __stdcall D3DDevice_GetTransform(int state, void* matrix);
extern "C" void __stdcall D3DDevice_SetLight(unsigned long index, const D3DLIGHT8* light);
extern "C" void __stdcall D3DDevice_LightEnable(unsigned long index, int enable);

// A colour (one 32-bit word: alpha, red, green, blue from the top).
struct pddiColour
{
    unsigned long c;
};

// Turns a colour into four floats from 0 to 1. A header-style static inline helper: the compiler keeps it out of
// line here, as a local copy with its own calling convention (the linker folds all such copies into one).
static inline void ColourToValue(pddiColour colour, D3DCOLORVALUE* value)
{
    value->r = (float)(int)((colour.c >> 16) & 0xFF) * (1.0f / 255.0f);
    value->g = (float)(int)((colour.c >> 8) & 0xFF) * (1.0f / 255.0f);
    value->b = (float)(int)(colour.c & 0xFF) * (1.0f / 255.0f);
    value->a = (float)(int)(colour.c >> 24) * (1.0f / 255.0f);
}

namespace math {

class Matrix;

class Vector
{
public:
    void sub_00244280(const Vector& v, const Matrix& m); // the direction v turned by m
    void sub_00244230(const Vector& v, const Matrix& m); // the point v moved by m
    float x;
    float y;
    float z;
};

class Matrix
{
public:
    void sub_00243D60();                                       // inverts it
    void sub_00243740(const Vector& in, Vector* out) const;    // turns a direction
    void sub_002435D0(const Vector& in, Vector* out) const;    // moves a point
    float m[4][4];
};

}

extern "C" const int DAT_00459354[]; // light kind -> D3D light type

namespace pure3d {

// What the context keeps for one light (0x7C bytes).
struct LightRecord
{
    math::Vector position;  // +0x00
    char m_pad0C[0x14];
    math::Vector direction; // +0x20
    char m_pad2C[0x28];
    float range;            // +0x54
    float attenuation0;     // +0x58
    float attenuation1;     // +0x5C
    float attenuation2;     // +0x60
    float phi;              // +0x64
    float theta;            // +0x68
    float falloff;          // +0x6C
    int kind;               // +0x70
    pddiColour colour;      // +0x74
    bool enabled;           // +0x78
    char m_pad79[3];
};

struct LightState
{
    int m_Field00;
    LightRecord lights[8]; // +0x04
};

class d3dContext
{
public:
    virtual void vfunc_00();
    void sub_00265390(bool viewSpace, bool asStored);
    char m_pad004[0x150];
    LightState* m_Lights;           // +0x154
    char m_pad158[0x180];
    math::Matrix m_LightMatrix[8];  // +0x2D8
    bool m_LightChanged[8];         // +0x4D8
    bool m_AnyLightChanged;         // +0x4E0
};

void d3dContext::sub_00265390(bool viewSpace, bool asStored)
{
    if (!m_AnyLightChanged)
    {
        return;
    }
    m_AnyLightChanged = false;

    for (int i = 0; i < 8; i++)
    {
        if (!m_LightChanged[i])
        {
            continue;
        }
        m_LightChanged[i] = false;

        LightRecord* l = &m_Lights->lights[i];
        math::Vector direction;
        math::Vector position;
        if (viewSpace)
        {
            if (!asStored)
            {
                direction.sub_00244280(l->direction, m_LightMatrix[i]);
                position.sub_00244230(l->position, m_LightMatrix[i]);
            }
            else
            {
                direction.x = l->direction.x;
                direction.y = l->direction.y;
                direction.z = l->direction.z;
                position.x = l->position.x;
                position.y = l->position.y;
                position.z = l->position.z;
            }
        }
        else
        {
            math::Matrix view;
            D3DDevice_GetTransform(6, &view);
            math::Matrix inverse = view;
            inverse.sub_00243D60();
            inverse.sub_00243740(l->direction, &direction);
            inverse.sub_002435D0(l->position, &position);
            direction.sub_00244280(l->direction, m_LightMatrix[i]);
            position.sub_00244230(l->position, m_LightMatrix[i]);
        }

        D3DLIGHT8 light;
        light.Type = DAT_00459354[m_Lights->lights[i].kind];
        ColourToValue(m_Lights->lights[i].colour, &light.Diffuse);
        D3DCOLORVALUE doubled;
        doubled.r = light.Diffuse.r * 2.0f;
        doubled.a = 1.0f;
        doubled.g = light.Diffuse.g * 2.0f;
        doubled.b = light.Diffuse.b * 2.0f;
        const D3DCOLORVALUE* colour = viewSpace ? &light.Diffuse : &doubled;
        light.Diffuse = *colour;
        light.Specular = light.Diffuse;
        light.Ambient = light.Diffuse;
        light.Position.x = position.x;
        light.Position.y = position.y;
        light.Position.z = position.z;
        light.Direction.x = direction.x;
        light.Direction.y = direction.y;
        light.Direction.z = direction.z;
        light.Range = m_Lights->lights[i].range;
        light.Falloff = m_Lights->lights[i].falloff;
        light.Attenuation0 = m_Lights->lights[i].attenuation0;
        light.Attenuation1 = m_Lights->lights[i].attenuation1;
        light.Attenuation2 = m_Lights->lights[i].attenuation2;
        light.Theta = m_Lights->lights[i].theta;
        light.Phi = m_Lights->lights[i].phi;
        D3DDevice_SetLight(i, &light);
        D3DDevice_LightEnable(i, m_Lights->lights[i].enabled);
    }
}

}
