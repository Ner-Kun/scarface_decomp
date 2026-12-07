// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, om/MetaAttribScalar_int_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::MetaAttribScalar<int>::vfunc_00 (0x004A7FD0, 68 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::MetaAttribScalar<float>::vfunc_00 (PC 0x004A7F70), which was matched first;
// its addresses and names were swapped for this function's.
// om::MetaAttribScalar<int>::vfunc_00 (PC 0x004A7FD0, 68 bytes)
// Scalar deleting destructor: runs the destructor, then (flags & 1) frees the object.

struct Allocator
{
    int m_Field00;
};

struct FreeRequest
{
    int m_Size;     // +0x00
    int m_Field04;  // +0x04
};

extern "C" void (Allocator::*DAT_0072F1B4)();
extern "C" Allocator DAT_007C60E8;
extern "C" void __cdecl sub_004A7960(void);
extern "C" void __cdecl sub_006EE890(FreeRequest* request, void* object);

namespace om {
template <class T0> class MetaAttribScalar
{
public:
    virtual MetaAttribScalar<int>* vfunc_00(int flags);
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
    char m_pad04[0x10];
    int m_Field14; // +0x14
    char m_pad18[0xC];
    int m_Field24; // +0x24
};
}

template <> om::MetaAttribScalar<int>* om::MetaAttribScalar<int>::vfunc_00(int flags)
{
    sub_004A7960();
    if (flags & 1) {
        FreeRequest request;

        (DAT_007C60E8.*DAT_0072F1B4)();
        request.m_Size = sizeof(om::MetaAttribScalar<int>);
        request.m_Field04 = 4;
        sub_006EE890(&request, this);
    }
    return this;
}

