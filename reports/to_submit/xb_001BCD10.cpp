// verify: python portal/verify.py reports/to_submit/xb_001BCD10.cpp --va 0x001BCD10 --bin xb --match 'BusinessHUD_Action'
// bin: xb
// va: 0x001BCD10
// what: Script command BusinessHUD_Action: by argument 1 as a number: 0 calls 0x1B1410 of the object, 1 calls 0x1B1590, 2 calls 0x1AF130.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001BCD10
{
public:
    void sub_001B1410();
    void sub_001B1590();
    void sub_001AF130();
};

namespace Script {

void __cdecl BusinessHUD_Action(Class_001BCD10* object, int argc, const char** argv)
{
    int action = sub_002FC43E(argv[2]);
    if (action == 0) {
        object->sub_001B1410();
    } else if (action == 1) {
        object->sub_001B1590();
    } else if (action == 2) {
        object->sub_001AF130();
    }
}

}
