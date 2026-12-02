// verify: python portal/verify.py reports/to_submit/pc_0049A3D0.cpp --va 0x0049A3D0 --bin pc --match sub_0049A3D0
// bin: pc
// va: 0x0049A3D0
// what: Script command: turns its first argument into a number and hands it to 0x004A2DF0.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
void __cdecl sub_004A2DF0(int value);

void __cdecl sub_0049A3D0(void* object, int argc, const char** argv)
{
    sub_004A2DF0(atoi(argv[1]));
}
