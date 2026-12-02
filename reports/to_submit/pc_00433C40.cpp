// verify: python portal/verify.py reports/to_submit/pc_00433C40.cpp --va 0x00433C40 --bin pc --match sub_00433C40
// bin: pc
// va: 0x00433C40
// what: Script command: turns its first argument into a number and hands it to 0x004316C0.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
void __cdecl sub_004316C0(int value);

void __cdecl sub_00433C40(void* object, int argc, const char** argv)
{
    sub_004316C0(atoi(argv[1]));
}
