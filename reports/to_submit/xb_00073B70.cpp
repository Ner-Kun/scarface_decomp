// verify: python portal/verify.py reports/to_submit/xb_00073B70.cpp --va 0x00073B70 --bin xb --match 'sub_00073B70'
// bin: xb
// va: 0x00073B70
// what: A script type setter: with exactly one text argument, stores its number as a float; otherwise reports the error text at 0x3A2EC8.
// unit: twin of 0x00073AE0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number
extern "C" void __cdecl sub_0006F9C0(const char* text);
extern "C" char DAT_003A2EC8[];

// The engine's own name for the text-to-number call, kept inline.
inline float TextToFloat(const char* text)
{
    return (float)sub_00099E50(text);
}

void __cdecl sub_00073B70(float* out, int argc, const char** argv)
{
    if (argc == 1) {
        *out = TextToFloat(argv[0]);
        return;
    }
    sub_0006F9C0(DAT_003A2EC8);
}
