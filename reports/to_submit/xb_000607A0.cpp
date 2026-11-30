// verify: python portal/verify.py reports/to_submit/xb_000607A0.cpp --va 0x000607A0 --bin xb --match 'CreateInventory'
// bin: xb
// va: 0x000607A0
// what: Script command CreateInventory: looks argument 1 up (0x63130) and calls 0x63A00 with it, argument 2 (or the text at 0x3A1808) and 0x100.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_003A1808[];
extern "C" int __cdecl sub_00063130(const char* name);
extern "C" void __cdecl sub_00063A00(int inventory, const char* text, int a3);

namespace Script {

void __cdecl CreateInventory(void* object, int argc, const char** argv)
{
    const char* name = argv[1];
    const char* text = DAT_003A1808;
    if (argc == 3) {
        text = argv[2];
    }
    int inventory = sub_00063130(name);
    sub_00063A00(inventory, text, 0x100);
}

}
