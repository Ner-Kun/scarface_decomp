// verify: python portal/verify.py reports/to_submit/pc_004E7CA0.cpp --va 0x004E7CA0 --bin pc
// bin: pc
// va: 0x004E7CA0
// what: Profiler: keeps the allocator for profile samples, unless one is already set.
// unit: the 2003 unit radcore/src/radprofiler/profilesample.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `static void __cdecl radProfileSample::SetProfileSampleMemoryAllocator(IRadMemoryAllocator *)`.

extern "C" void* DAT_00822ACC;

class IRadMemoryAllocator;

class radProfileSample
{
public:
    static void SetProfileSampleMemoryAllocator(IRadMemoryAllocator* allocator);
};

void radProfileSample::SetProfileSampleMemoryAllocator(IRadMemoryAllocator* allocator)
{
    if (DAT_00822ACC == 0)
    {
        DAT_00822ACC = allocator;
    }
}
