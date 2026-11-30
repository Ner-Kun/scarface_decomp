// verify: python portal/verify.py reports/to_submit/xb_00073B10.cpp --va 0x00073B10 --bin xb --match 'sub_00073B10'
// bin: xb
// va: 0x00073B10
// what: A script type setter: with exactly one text argument, stores its number as a 16-bit value; otherwise reports the error text at 0x3A2E60.
// unit: twin of 0x00073A20 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_002FC43E(const char* text);     // text to number
extern "C" void __cdecl sub_0006F9C0(const char* text);
extern "C" char DAT_003A2E60[];

// The engine's own name for the text-to-number call, kept inline.
inline int TextToInt(const char* text)
{
    return sub_002FC43E(text);
}

void __cdecl sub_00073B10(unsigned short* out, int argc, const char** argv)
{
    if (argc == 1) {
        *out = (unsigned short)TextToInt(argv[0]);
        return;
    }
    sub_0006F9C0(DAT_003A2E60);
}
