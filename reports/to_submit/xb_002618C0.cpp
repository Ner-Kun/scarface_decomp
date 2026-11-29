// bin: xb
// va: 0x002618C0
// what: Packs a 32-bit A8R8G8B8 colour into a pixel format: each channel shifted down to its width, then up to its place.
// unit: U24 (TargaHandler, standard-convention part)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// A pixel layout: where each channel goes and how many low bits it drops (no type information).
class Class_002618C0
{
public:
    unsigned int sub_002618C0(unsigned int colour);
    char m_pad00[0x18];
    int m_RedShift;              // +0x18
    int m_GreenShift;            // +0x1C
    int m_BlueShift;             // +0x20
    int m_AlphaShift;            // +0x24
    int m_RedLoss;               // +0x28
    int m_GreenLoss;             // +0x2C
    int m_BlueLoss;              // +0x30
    int m_AlphaLoss;             // +0x34
};

unsigned int Class_002618C0::sub_002618C0(unsigned int colour)
{
    return ((colour & 0xFF) >> m_BlueLoss) << m_BlueShift
         | ((colour & 0xFF0000) >> m_RedLoss) << m_RedShift
         | ((colour & 0xFF000000) >> m_AlphaLoss) << m_AlphaShift
         | ((colour & 0xFF00) >> m_GreenLoss) << m_GreenShift;
}
