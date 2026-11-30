// verify: python portal/verify.py reports/to_submit/xb_001BCCE0.cpp --va 0x001BCCE0 --bin xb --match 'BusinessHUD_Move'
// bin: xb
// va: 0x001BCCE0
// what: Script command BusinessHUD_Move: by argument 1 as a number: 2 calls 0x1B2970 of the object, 3 calls 0x1B29E0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001B2970
{
public:
    void sub_001B2970();
    void sub_001B29E0();
};

namespace Script {

void __cdecl BusinessHUD_Move(Class_001B2970* object, int argc, const char** argv)
{
    int direction = sub_002FC43E(argv[2]);
    if (direction == 2) {
        object->sub_001B2970();
    } else if (direction == 3) {
        object->sub_001B29E0();
    }
}

}
