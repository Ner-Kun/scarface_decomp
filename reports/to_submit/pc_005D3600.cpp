// verify: python portal/verify.py reports/to_submit/pc_005D3600.cpp --va 0x005D3600 --bin pc --match sub_005D3600
// bin: pc
// va: 0x005D3600
// what: Script command: turns its first argument into a number and hands it to 0x005AF120.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
void __cdecl sub_005AF120(int value);

void __cdecl sub_005D3600(void* object, int argc, const char** argv)
{
    sub_005AF120(atoi(argv[1]));
}
