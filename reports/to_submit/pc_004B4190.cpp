// verify: python portal/verify.py reports/to_submit/pc_004B4190.cpp --va 0x004B4190 --bin pc --match sub_004B4190
// bin: pc
// va: 0x004B4190
// what: Script command: turns its first argument into a number and hands it to 0x004B4FD0.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
void __cdecl sub_004B4FD0(int value);

void __cdecl sub_004B4190(void* object, int argc, const char** argv)
{
    sub_004B4FD0(atoi(argv[1]));
}
