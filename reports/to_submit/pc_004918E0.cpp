// verify: python portal/verify.py reports/to_submit/pc_004918E0.cpp --va 0x004918E0 --bin pc --match 'sub_004918E0'
// bin: pc
// va: 0x004918E0
// what: Formats a debug message into a local buffer; this build prints it nowhere.
// unit: same class as its Xbox twin xb 0x0006F9C0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_004918E0 (0x0006F9C0, 36 bytes)

#include <stdarg.h>

extern "C" __declspec(dllimport) int __cdecl vsprintf(char *buffer, const char *format, va_list args);

// Formats the message; the output step is compiled out of the retail build.
void __cdecl sub_004918E0(const char *format, ...)
{
    char buffer[1024];
    va_list args;

    va_start(args, format);
    vsprintf(buffer, format, args);
    va_end(args);
}
