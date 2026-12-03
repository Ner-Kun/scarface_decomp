// verify: python portal/verify.py reports/to_submit/pc_00493D00.cpp --va 0x00493D00 --bin pc --match 'setLogMode'
// bin: pc
// va: 0x00493D00
// what: Script command setLogMode: turns its text argument into a number (0x2FC43E) and hands it to 0x2A9290.
// unit: same class as its Xbox twin xb 0x00071B90; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);     // text to number
extern "C" void __cdecl sub_005E1BB0(int mode);

// The engine's own name for the text-to-number call, kept inline.
inline int TextToInt(const char* text)
{
    return atoi(text);
}

namespace Script {

void __cdecl setLogMode(int a1, int argc, const char** argv)
{
    sub_005E1BB0(TextToInt(argv[1]));
}

}
