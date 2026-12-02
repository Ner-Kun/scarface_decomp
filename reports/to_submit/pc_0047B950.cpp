// verify: python portal/verify.py reports/to_submit/pc_0047B950.cpp --va 0x0047B950 --bin pc --match sub_0047B950
// bin: pc
// va: 0x0047B950
// what: Script command: turns its first argument into a number and hands it to 0x004801D0.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
void __cdecl sub_004801D0(int value);

void __cdecl sub_0047B950(void* object, int argc, const char** argv)
{
    sub_004801D0(atoi(argv[1]));
}
