// verify: python portal/verify.py reports/to_submit/pc_006DBF10.cpp --va 0x006DBF10 --bin pc --match 'radTimeGetSeconds'
// bin: pc
// va: 0x006DBF10
// what: Time: returns the performance counter divided by the stored ticks-per-second, i.e. whole seconds since start-up.
// unit: not known (not built under the other PC row)
// how: text from the implementer's round 1248 letter (written from the PC disassembly; name from the 2003 Hit & Run reference pack, hnr-src-2003); filed by the examiner once the 64-bit divide helper had a name
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* count);
extern "C" unsigned __int64 DAT_00859E28;

unsigned int radTimeGetSeconds(void)
{
    __int64 count;
    QueryPerformanceCounter(&count);
    return (unsigned int)((unsigned __int64)count / DAT_00859E28);
}
