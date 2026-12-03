// verify: python portal/verify.py reports/to_submit/pc_00495DA0.cpp --va 0x00495DA0 --bin pc --match 'sub_00495DA0'
// bin: pc
// va: 0x00495DA0
// what: A script type setter: with exactly one text argument, stores its number as a 16-bit value; otherwise reports the error text at 0x3A2E60.
// unit: same class as its Xbox twin xb 0x00073B10; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);     // text to number
extern "C" void __cdecl sub_004918E0(const char* text);
extern "C" char DAT_0073A708[];

// The engine's own name for the text-to-number call, kept inline.
inline int TextToInt(const char* text)
{
    return atoi(text);
}

void __cdecl sub_00495DA0(unsigned short* out, int argc, const char** argv)
{
    if (argc == 1) {
        *out = (unsigned short)TextToInt(argv[0]);
        return;
    }
    sub_004918E0(DAT_0073A708);
}
