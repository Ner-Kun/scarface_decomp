// verify: python portal/verify.py reports/to_submit/pc_00642240.cpp --va 0x00642240 --bin pc --match sub_00642240
// bin: pc
// va: 0x00642240
// what: Script command: turns its first argument into a number and hands it to 0x006406F0.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
void __cdecl sub_006406F0(int value);

void __cdecl sub_00642240(void* object, int argc, const char** argv)
{
    sub_006406F0(atoi(argv[1]));
}
