// verify: python portal/verify.py reports/to_submit/pc_0042F7C0.cpp --va 0x0042F7C0 --bin pc --match sub_0042F7C0
// bin: pc
// va: 0x0042F7C0
// what: Script command: turns its first argument into a number and hands it to 0x0042D960.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);
void __cdecl sub_0042D960(int value);

void __cdecl sub_0042F7C0(void* object, int argc, const char** argv)
{
    sub_0042D960(atoi(argv[1]));
}
