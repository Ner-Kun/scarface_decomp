// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dPrimBuffer.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 10 functions matched (40.00%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dPrimBuffer::vfunc_08 (0x00703B10, 27 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Clears the locked flag (+0x35), calls function 12 of the Direct3D index buffer at +0x2C (its unlock) and keeps the count given at +0x24.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00703B10.cpp --va 0x00703B10 --bin pc --match '?UnlockIndexBuffer@'
// bin: pc
// va: 0x00703B10
// what: Clears the locked flag (+0x35), calls function 12 of the Direct3D index buffer at +0x2C (its unlock) and keeps the count given at +0x24.
// tool: claude-fable-5-2

// pure3d::d3dPrimBuffer::UnlockIndexBuffer (PC 0x00703B10, 27 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void UnlockIndexBuffer(int)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

// The Direct3D object at +0x2C: a COM interface (its functions take the object on the stack).
struct Object
{
    virtual int __stdcall vfunc_00();
    virtual int __stdcall vfunc_01();
    virtual int __stdcall vfunc_02();
    virtual int __stdcall vfunc_03();
    virtual int __stdcall vfunc_04();
    virtual int __stdcall vfunc_05();
    virtual int __stdcall vfunc_06();
    virtual int __stdcall vfunc_07();
    virtual int __stdcall UnlockIndexBuffer();
    virtual int __stdcall vfunc_09();
    virtual int __stdcall vfunc_10();
    virtual int __stdcall vfunc_11();
    virtual int __stdcall vfunc_12();
};

namespace pure3d {

class d3dPrimBuffer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void UnlockIndexBuffer(int a1);
    char m_pad04[0x20];
    int m_Field24; // +0x24
    char m_pad28[0x4];
    int m_Field2C; // +0x2C
    char m_pad30[0x5];
    bool m_Field35; // +0x35
};

void d3dPrimBuffer::UnlockIndexBuffer(int a1)
{
    int t1;

    t1 = m_Field2C;
    m_Field35 = false;
    ((Object*)t1)->vfunc_12();
    m_Field24 = a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimBuffer::vfunc_10 (0x00703B30, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: pc
// va: 0x00703B30
// what: 
// tool: the portal's starter code (no AI)

// pure3d::d3dPrimBuffer::vfunc_10 (PC 0x00703B30, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dPrimBuffer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual int vfunc_10(int a1);
};

int d3dPrimBuffer::vfunc_10(int a1)
{
    return a1 == 0x20001;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimBuffer::vfunc_09 (0x00703BC0, 85 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Copies 16-bit indices into the Direct3D index buffer (lock, copy, unlock) and records how many there are.
// ============================================================================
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

// ============================================================================
// [VERIFIED] pure3d::d3dPrimBuffer::vfunc_03 (0x00703FD0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dPrimBuffer::vfunc_03 (0x00703FD0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00703850(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class d3dPrimBuffer
{
public:
    virtual d3dPrimBuffer* vfunc_03(int a1);
};

d3dPrimBuffer* d3dPrimBuffer::vfunc_03(int a1)
{
    sub_00703850();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

