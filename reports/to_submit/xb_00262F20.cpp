// verify: python portal/verify.py reports/to_submit/xb_00262F20.cpp --va 0x00262F20 --bin xb --match 'sub_00262F20@Image'
// bin: xb
// va: 0x00262F20
// what: Flips an image upside down in place, swapping each row of the top half with its mirror row through a scratch row.
// unit: U24 (TargaHandler, standard-convention part)
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void* __cdecl AllocateFromHeap(int heap, unsigned int size);   // 0x244450
extern "C" void __cdecl FreeMemory(void* block);                         // 0x2445E0
extern "C" void* memcpy(void* dst, const void* src, unsigned int size);
#pragma intrinsic(memcpy)

namespace pure3d {

class Image
{
public:
    void sub_00262F20();
    char m_pad00[0x0C];
    int m_Width;                 // +0x0C
    int m_Height;                // +0x10
    int m_Depth;                 // +0x14
    char m_pad18[0x08];
    char* m_Bits;                // +0x20
};

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)
void Image::sub_00262F20()
{
    int bytes = m_Depth >> 3;
    char* row = (char*)AllocateFromHeap(1, m_Width * bytes);
    int pitch = m_Width * bytes;
    char* top = m_Bits;
    char* bottom = m_Bits + (m_Height - 1) * pitch;
    for (int i = 0; i < m_Height >> 1; i++)
    {
        memcpy(row, bottom, pitch);
        memcpy(bottom, top, pitch);
        memcpy(top, row, pitch);
        top += pitch;
        bottom -= pitch;
    }
    FreeMemory(row);
}

}
