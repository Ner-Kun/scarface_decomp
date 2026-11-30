// verify: python portal/verify.py reports/to_submit/xb_001BFBD0.cpp --va 0x001BFBD0 --bin xb --match 'ViceCopHUD_Action'
// bin: xb
// va: 0x001BFBD0
// what: Script command ViceCopHUD_Action: by argument 1 as a number: 0 calls 0x1B07F0 of the object, 1 calls 0x1AE820, 2 calls 0x1AE8F0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001BFBD0
{
public:
    void sub_001B07F0();
    void sub_001AE820();
    void sub_001AE8F0();
};

namespace Script {

void __cdecl ViceCopHUD_Action(Class_001BFBD0* object, int argc, const char** argv)
{
    int action = sub_002FC43E(argv[2]);
    if (action == 0) {
        object->sub_001B07F0();
    } else if (action == 1) {
        object->sub_001AE820();
    } else if (action == 2) {
        object->sub_001AE8F0();
    }
}

}
