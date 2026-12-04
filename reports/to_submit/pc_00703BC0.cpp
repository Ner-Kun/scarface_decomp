// verify: python portal/verify.py reports/to_submit/pc_00703BC0.cpp --va 0x00703BC0 --bin pc --match '?SetIndices@'
// bin: pc
// va: 0x00703BC0
// what: Copies 16-bit indices into the Direct3D index buffer (lock, copy, unlock) and records how many there are.
// unit: the engine's pure3d library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `virtual void d3dPrimBuffer::SetIndices(unsigned short*, int)`.

#include <string.h>

struct IDirect3DIndexBuffer8
{
    virtual long __stdcall QueryInterface(void* riid, void** ppv) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall GetDevice(void** device) = 0;
    virtual long __stdcall SetPrivateData(void* guid, const void* data, unsigned long size, unsigned long flags) = 0;
    virtual long __stdcall GetPrivateData(void* guid, void* data, unsigned long* size) = 0;
    virtual long __stdcall FreePrivateData(void* guid) = 0;
    virtual unsigned long __stdcall SetPriority(unsigned long priority) = 0;
    virtual unsigned long __stdcall GetPriority() = 0;
    virtual void __stdcall PreLoad() = 0;
    virtual int __stdcall GetType() = 0;
    virtual long __stdcall Lock(unsigned int offset, unsigned int size, unsigned char** data, unsigned long flags) = 0;
    virtual long __stdcall Unlock() = 0;
};

void sub_005E1BB0(long result);

class d3dPrimBuffer
{
public:
    virtual void SetIndices(unsigned short* indices, int count);
    int m_Pad0[8];
    int indexCount;
    int m_Pad1;
    IDirect3DIndexBuffer8* indexBuffer;
};

void d3dPrimBuffer::SetIndices(unsigned short* indices, int count)
{
    unsigned char* data;
    sub_005E1BB0(indexBuffer->Lock(0, count * 2, &data, 0));
    memcpy(data, indices, count * 2);
    indexBuffer->Unlock();
    indexCount = count;
}
