// verify: python portal/verify.py reports/to_submit/pc_005D97C0.cpp --va 0x005D97C0 --bin pc --match 'ContextualActionDialog_Exit'
// bin: pc
// va: 0x005D97C0
// what: Script command ContextualActionDialog_Exit: turns its text argument into a number and hands it, with 1, to 0x1ACC10.
// unit: same class as its Xbox twin xb 0x001BF400; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);     // text to number
extern "C" void __cdecl sub_005D92D0(int value, int a2);

namespace Script {

void __cdecl ContextualActionDialog_Exit(int a1, int argc, const char** argv)
{
    int value = atoi(argv[1]);
    sub_005D92D0(value, 1);
}

}
