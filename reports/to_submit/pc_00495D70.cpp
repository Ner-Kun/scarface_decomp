// verify: python portal/verify.py reports/to_submit/pc_00495D70.cpp --va 0x00495D70 --bin pc --match 'sub_00495D70'
// bin: pc
// va: 0x00495D70
// what: Reads one number argument into a byte; with the wrong argument count reports the usage text.
// unit: same class as its Xbox twin xb 0x00073AE0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" char DAT_0073A6D4[];
extern "C" void __cdecl sub_004918E0(const char* message);
extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

// Takes exactly one argument, turns its text into a number and stores the low byte in *out;
// any other count is reported.
extern "C" void __cdecl sub_00495D70(unsigned char* out, int argc, const char** argv)
{
    if (argc == 1) {
        const char* text = argv[0];
        *out = (unsigned char)atoi(text);
        return;
    }
    sub_004918E0(DAT_0073A6D4);
}
