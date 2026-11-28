// bin: xb
// va: 0x00265300
// what: Ends a frame: clears the current shader, takes every texture and palette off the four texture stages (and out of the state's record), then ends the frame in the base context.
// tool: Claude Opus 5.5 (from the bytes and the examiner's shape)

extern "C" void __cdecl sub_0029A8E0(); // clears the current shader
extern "C" void __stdcall D3DDevice_SetTexture(unsigned int stage, void* texture);
extern "C" void __stdcall D3DDevice_SetPalette(unsigned int stage, void* palette);

namespace pure3d {

// The context's record of device state; +0x08 holds the texture of each stage.
struct d3dState
{
    int m_Field00;
    int m_Field04;
    void* textures[4]; // +0x08

    // Takes every texture and palette off the four stages; written in the class, so it is inlined.
    void ClearTextures()
    {
        for (unsigned int i = 0; i < 4; i++)
        {
            textures[i] = 0;
            D3DDevice_SetTexture(i, 0);
            D3DDevice_SetPalette(i, 0);
        }
    }
};

class pddiBaseContext
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(); // end frame
    void sub_0029D500();     // pddiBaseContext's own end frame (its slot 5)
};

class d3dContext : public pddiBaseContext
{
public:
    virtual void vfunc_05();
    char m_pad004[0x214];
    d3dState* m_State; // +0x218
};

void d3dContext::vfunc_05()
{
    sub_0029A8E0();
    m_State->ClearTextures();
    pddiBaseContext::sub_0029D500();
}

}
