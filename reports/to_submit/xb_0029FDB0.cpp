// bin: xb
// va: 0x0029FDB0
// what: Sets up a simple shader: clears its settings and makes each of its seven pixel shaders the first time one is needed.
// tool: Claude Opus 5.5 (from the bytes, after the prototype's twin sub_00263CD0)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" char DAT_003D9D5C[];
extern "C" char DAT_0045EF04[];
extern "C" char DAT_0045EFFC[];
extern "C" char DAT_0045F0F4[];
extern "C" char DAT_0045F1EC[];
extern "C" char DAT_0045F2E4[];
extern "C" char DAT_0045F3DC[];
extern "C" char DAT_0045F4D4[];
extern "C" unsigned int DAT_004BDC84;
extern "C" unsigned int DAT_004BDC88;
extern "C" unsigned int DAT_004BDC8C;
extern "C" unsigned int DAT_004BDC90;
extern "C" unsigned int DAT_004BDC94;
extern "C" unsigned int DAT_004BDC98;
extern "C" unsigned int DAT_004BDC9C;
extern "C" void __stdcall D3DDevice_CreatePixelShader(const void* function, unsigned int* handle);

namespace pure3d {

// The vtable it stores, 0x3D9D5C, is pure3d::d3dSimpleShader's (its type information says so).
class d3dSimpleShader
{
public:
    d3dSimpleShader* sub_0029FDB0(int a1);
    void sub_0029A250(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x7C];
    int m_Field80; // +0x80
    bool m_Field84; // +0x84
    bool m_Field85; // +0x85
    bool m_Field86; // +0x86
    bool m_Field87; // +0x87
    int m_Field88; // +0x88
    int m_Field8C; // +0x8C
};

d3dSimpleShader* d3dSimpleShader::sub_0029FDB0(int a1)
{
    sub_0029A250(a1);
    m_Field00 = (int)DAT_003D9D5C;
    m_Field80 = 0;
    m_Field84 = false;
    m_Field85 = false;
    m_Field86 = false;
    m_Field87 = false;
    m_Field88 = 0;
    m_Field8C = -1;
    if (!DAT_004BDC84)
        D3DDevice_CreatePixelShader(DAT_0045EF04, &DAT_004BDC84);
    if (!DAT_004BDC88)
        D3DDevice_CreatePixelShader(DAT_0045EFFC, &DAT_004BDC88);
    if (!DAT_004BDC8C)
        D3DDevice_CreatePixelShader(DAT_0045F0F4, &DAT_004BDC8C);
    if (!DAT_004BDC90)
        D3DDevice_CreatePixelShader(DAT_0045F1EC, &DAT_004BDC90);
    if (!DAT_004BDC94)
        D3DDevice_CreatePixelShader(DAT_0045F2E4, &DAT_004BDC94);
    if (!DAT_004BDC98)
        D3DDevice_CreatePixelShader(DAT_0045F3DC, &DAT_004BDC98);
    // The game tests the third handle here, not the seventh it fills (the prototype does the same).
    if (!DAT_004BDC8C)
        D3DDevice_CreatePixelShader(DAT_0045F4D4, &DAT_004BDC9C);
    return this;
}

}
