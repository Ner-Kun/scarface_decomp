// verify: python portal/verify.py reports/to_submit/pc_005D2AC0.cpp --va 0x005D2AC0 --bin pc --match sub_005D2AC0
// bin: pc
// va: 0x005D2AC0
// what: Script command: turns its first argument into a number and hands it to 0x005CD9E0.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
void __cdecl sub_005CD9E0(int value);

void __cdecl sub_005D2AC0(void* object, int argc, const char** argv)
{
    sub_005CD9E0(atoi(argv[1]));
}
