// verify: python portal/verify.py reports/to_submit/xb_001BD200.cpp --va 0x001BD200 --bin xb --match 'EmpireHUD_Action'
// bin: xb
// va: 0x001BD200
// what: Script command EmpireHUD_Action: by argument 1 as a number: 0 calls 0x1B35A0 of the object, 1 calls 0x1B3690, 2 calls 0x1B3710.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001BD200
{
public:
    void sub_001B35A0();
    void sub_001B3690();
    void sub_001B3710();
};

namespace Script {

void __cdecl EmpireHUD_Action(Class_001BD200* object, int argc, const char** argv)
{
    int action = sub_002FC43E(argv[2]);
    if (action == 0) {
        object->sub_001B35A0();
    } else if (action == 1) {
        object->sub_001B3690();
    } else if (action == 2) {
        object->sub_001B3710();
    }
}

}
