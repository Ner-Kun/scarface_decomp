// verify: python portal/verify.py reports/to_submit/pc_0048A210.cpp --va 0x0048A210 --bin pc --match sub_0048A210
// bin: pc
// va: 0x0048A210
// what: Script command: turns its first argument into a number and hands it to 0x004898A0.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
void __cdecl sub_004898A0(int value);

void __cdecl sub_0048A210(void* object, int argc, const char** argv)
{
    sub_004898A0(atoi(argv[1]));
}
