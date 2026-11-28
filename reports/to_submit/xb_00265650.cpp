// bin: xb
// va: 0x00265650
// what: Sets the viewport (x, y, width, height, as floats) unless the context's lock byte at +0x20C is set: reads the device viewport, puts in the four values as whole numbers, and sets it back.
// tool: Claude Opus 5.5 (from the bytes and the examiner's shape)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// The Xbox SDK's viewport (D3DVIEWPORT8).
struct D3DVIEWPORT8
{
    unsigned long X;
    unsigned long Y;
    unsigned long Width;
    unsigned long Height;
    float MinZ;
    float MaxZ;
};

extern "C" void __stdcall D3DDevice_GetViewport(D3DVIEWPORT8* viewport);
extern "C" void __stdcall D3DDevice_SetViewport(const D3DVIEWPORT8* viewport);

namespace pure3d {

class d3dContext
{
public:
    virtual void vfunc_00();
    void sub_00265650(float x, float y, float width, float height);
    char m_pad004[0x208];
    bool m_Field20C; // +0x20C: leave the viewport alone
    char m_pad20D[0x2B];
    D3DVIEWPORT8 m_Viewport; // +0x238
};

void d3dContext::sub_00265650(float x, float y, float width, float height)
{
    if (m_Field20C)
    {
        return;
    }
    D3DDevice_GetViewport(&m_Viewport);
    m_Viewport.X = (unsigned long)x;
    m_Viewport.Y = (unsigned long)y;
    m_Viewport.Width = (unsigned long)width;
    m_Viewport.Height = (unsigned long)height;
    D3DDevice_SetViewport(&m_Viewport);
}

}
