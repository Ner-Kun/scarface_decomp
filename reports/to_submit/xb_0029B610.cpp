// bin: xb
// va: 0x0029B610
// what: Checks a Direct3D result: when it is an error, prints "Direct3D Error" with the error's code, facility and severity to the debug output.
// tool: Claude Opus 5.5 (from the bytes and the examiner's shape)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

typedef long HRESULT;

extern "C" int __cdecl wsprintfA(char* buffer, const char* format, ...);
extern "C" void __stdcall OutputDebugStringA(const char* text);

// The public Windows macros (winerror.h).
#define HRESULT_CODE(hr) ((hr) & 0xFFFF)
#define HRESULT_FACILITY(hr) (((hr) >> 16) & 0x1fff)
#define HRESULT_SEVERITY(hr) (((hr) >> 31) & 0x1)

extern "C" void __cdecl sub_0029B610(HRESULT result)
{
    if (result == 0)
    {
        return;
    }
    char buffer[512];
    wsprintfA(buffer, "Direct3D Error\nCode: %d, facility: %d, severity: %d",
              HRESULT_CODE(result), HRESULT_FACILITY(result), HRESULT_SEVERITY(result));
    OutputDebugStringA(buffer);
    OutputDebugStringA("\n");
}
