// verify: python portal/verify.py reports/to_submit/xb_001BC820.cpp --va 0x001BC820 --bin xb --match 'ExoticsHUD2_ShowRepGained'
// bin: xb
// va: 0x001BC820
// what: Script command ExoticsHUD2_ShowRepGained: hands argument 1 as true / false and argument 2 as a number (0 when left out) to 0x18B530 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_0018B530
{
public:
    void sub_0018B530(bool value, int amount);
};

namespace Script {

void __cdecl ExoticsHUD2_ShowRepGained(Class_0018B530* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    int amount = 0;
    if (argc >= 4) {
        amount = sub_002FC43E(argv[3]);
    }
    object->sub_0018B530(value, amount);
}

}
