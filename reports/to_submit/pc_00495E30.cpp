// verify: python portal/verify.py reports/to_submit/pc_00495E30.cpp --va 0x00495E30 --bin pc --match 'sub_00495E30'
// bin: pc
// va: 0x00495E30
// unit: byte twin of xb 0x00073AE0 (sub_00073AE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

extern "C" char DAT_0073A7A4[];
extern "C" void __cdecl sub_004918E0(const char* message);
extern "C" int __cdecl sub_004C05C0(const char* text);

// Takes exactly one argument, turns its text into a number and stores the low byte in *out;
// any other count is reported.
extern "C" void __cdecl sub_00495E30(unsigned char* out, int argc, const char** argv)
{
    if (argc == 1) {
        const char* text = argv[0];
        *out = (unsigned char)sub_004C05C0(text);
        return;
    }
    sub_004918E0(DAT_0073A7A4);
}
