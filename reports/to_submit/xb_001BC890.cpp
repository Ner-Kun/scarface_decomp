// verify: python portal/verify.py reports/to_submit/xb_001BC890.cpp --va 0x001BC890 --bin xb --match 'ExoticsHUD2_Action'
// bin: xb
// va: 0x001BC890
// what: Script command ExoticsHUD2_Action: by argument 1 as a number, 0 to 3, calls 0x18B290, 0x18C690, 0x18C6A0 or 0x18BA50 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001BC890
{
public:
    void sub_0018B290();
    void sub_0018C690();
    void sub_0018C6A0();
    void sub_0018BA50();
};

namespace Script {

void __cdecl ExoticsHUD2_Action(Class_001BC890* object, int argc, const char** argv)
{
    int action = sub_002FC43E(argv[2]);
    if (action == 0) {
        object->sub_0018B290();
    } else if (action == 1) {
        object->sub_0018C690();
    } else if (action == 2) {
        object->sub_0018C6A0();
    } else if (action == 3) {
        object->sub_0018BA50();
    }
}

}
