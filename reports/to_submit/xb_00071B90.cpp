// verify: python portal/verify.py reports/to_submit/xb_00071B90.cpp --va 0x00071B90 --bin xb --match 'setLogMode'
// bin: xb
// va: 0x00071B90
// what: Script command setLogMode: turns its text argument into a number (0x2FC43E) and hands it to 0x2A9290.
// unit: twin of 0x0003D840 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_002FC43E(const char* text);     // text to number
extern "C" void __cdecl sub_002A9290(int mode);

// The engine's own name for the text-to-number call, kept inline.
inline int TextToInt(const char* text)
{
    return sub_002FC43E(text);
}

namespace Script {

void __cdecl setLogMode(int a1, int argc, const char** argv)
{
    sub_002A9290(TextToInt(argv[1]));
}

}
