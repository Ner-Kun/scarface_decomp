// verify: python portal/verify.py reports/to_submit/pc_00495E00.cpp --va 0x00495E00 --bin pc --match 'sub_00495E00'
// bin: pc
// va: 0x00495E00
// what: A script type setter: with exactly one text argument, stores its number as a float; otherwise reports the error text at 0x3A2EC8.
// how: twin
// unit: byte twin of xb 0x00073B70 (xb_00073B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);  // text to number
extern "C" void __cdecl sub_004918E0(const char* text);
extern "C" char DAT_0073A770[];

// The engine's own name for the text-to-number call, kept inline.
inline float TextToFloat(const char* text)
{
    return (float)sub_004C0880(text);
}

void __cdecl sub_00495E00(float* out, int argc, const char** argv)
{
    if (argc == 1) {
        *out = TextToFloat(argv[0]);
        return;
    }
    sub_004918E0(DAT_0073A770);
}
