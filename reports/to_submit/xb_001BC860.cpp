// verify: python portal/verify.py reports/to_submit/xb_001BC860.cpp --va 0x001BC860 --bin xb --match 'ExoticsHUD2_Move'
// bin: xb
// va: 0x001BC860
// what: Script command ExoticsHUD2_Move: by argument 1 as a number: 2 calls 0x18C670 of the object, 3 calls 0x18C680.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_0018C670
{
public:
    void sub_0018C670();
    void sub_0018C680();
};

namespace Script {

void __cdecl ExoticsHUD2_Move(Class_0018C670* object, int argc, const char** argv)
{
    int direction = sub_002FC43E(argv[2]);
    if (direction == 2) {
        object->sub_0018C670();
    } else if (direction == 3) {
        object->sub_0018C680();
    }
}

}
