// verify: python portal/verify.py reports/to_submit/pc_00433CD0.cpp --va 0x00433CD0 --bin pc --match sub_00433CD0
// bin: pc
// va: 0x00433CD0
// what: Script command: turns its first argument into a number and hands it to 0x004317F0.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
void __cdecl sub_004317F0(int value);

void __cdecl sub_00433CD0(void* object, int argc, const char** argv)
{
    sub_004317F0(atoi(argv[1]));
}
