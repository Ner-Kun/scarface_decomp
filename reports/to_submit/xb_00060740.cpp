// verify: python portal/verify.py reports/to_submit/xb_00060740.cpp --va 0x00060740 --bin xb --match 'ResourceListAddResource'
// bin: xb
// va: 0x00060740
// what: Script command ResourceListAddResource: turns its first text argument into a number and hands it, with the second text, to 0x64870.
// unit: twin of 0x00242190 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_002FC43E(const char* text);     // text to number
extern "C" void __cdecl sub_00064870(int list, const char* name);

namespace Script {

void __cdecl ResourceListAddResource(int a1, int argc, const char** argv)
{
    int list = sub_002FC43E(argv[1]);
    sub_00064870(list, argv[2]);
}

}
