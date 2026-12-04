// verify: python portal/verify.py reports/to_submit/pc_006DEC10.cpp --va 0x006DEC10 --bin pc
// bin: pc
// va: 0x006DEC10
// what: Assertion thread: shows the message in an "Internal Error" box (abort/retry/ignore, warning, topmost) and returns the button.
// unit: the 2003 unit radcore/src/raddebug/debug.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `unsigned long __stdcall rAssertThreadProc(void *)`.

extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* window, const char* text, const char* caption, unsigned int type);

unsigned long __stdcall rAssertThreadProc(void* message)
{
    return MessageBoxA(0, (const char*)message, "Internal Error", 0x12032);
}
