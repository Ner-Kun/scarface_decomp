// verify: python portal/verify.py reports/to_submit/pc_0047B970.cpp --va 0x0047B970 --bin pc --match sub_0047B970
// bin: pc
// va: 0x0047B970
// what: Script command: turns its first argument into a number and hands it to 0x0047EE40.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
void __cdecl sub_0047EE40(int value);

void __cdecl sub_0047B970(void* object, int argc, const char** argv)
{
    sub_0047EE40(atoi(argv[1]));
}
