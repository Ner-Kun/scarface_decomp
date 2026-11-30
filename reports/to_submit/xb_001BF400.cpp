// verify: python portal/verify.py reports/to_submit/xb_001BF400.cpp --va 0x001BF400 --bin xb --match 'ContextualActionDialog_Exit'
// bin: xb
// va: 0x001BF400
// what: Script command ContextualActionDialog_Exit: turns its text argument into a number and hands it, with 1, to 0x1ACC10.
// unit: twin of 0x0003D840 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_002FC43E(const char* text);     // text to number
extern "C" void __cdecl sub_001ACC10(int value, int a2);

namespace Script {

void __cdecl ContextualActionDialog_Exit(int a1, int argc, const char** argv)
{
    int value = sub_002FC43E(argv[1]);
    sub_001ACC10(value, 1);
}

}
