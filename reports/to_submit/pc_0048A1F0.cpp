// verify: python portal/verify.py reports/to_submit/pc_0048A1F0.cpp --va 0x0048A1F0 --bin pc --match sub_0048A1F0
// bin: pc
// va: 0x0048A1F0
// what: Script command: turns its first argument into a number and hands it to 0x00489820.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
void __cdecl sub_00489820(int value);

void __cdecl sub_0048A1F0(void* object, int argc, const char** argv)
{
    sub_00489820(atoi(argv[1]));
}
