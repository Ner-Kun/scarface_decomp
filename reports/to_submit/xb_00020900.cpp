// verify: python portal/verify.py reports/to_submit/xb_00020900.cpp --va 0x00020900 --bin xb --match 'ActionMap_BindKeysWithTimer'
// bin: xb
// va: 0x00020900
// what: Script command ActionMap_BindKeysWithTimer: calls 0x1E430 of the object with arguments 1 to 3, 4 as a number and 5 as true / false (else false).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_0001E430
{
public:
    void sub_0001E430(const char* a1, const char* a2, const char* a3, int a4, const char* a5, int a6, bool a7, bool a8, bool a9);
};

namespace Script {

void __cdecl ActionMap_BindKeysWithTimer(Class_0001E430* object, int argc, const char** argv)
{
    bool flag = false;
    if (argc >= 7) {
        flag = sub_00099BC0(argv[6]);
    }
    int time = sub_002FC43E(argv[5]);
    object->sub_0001E430(argv[2], argv[3], argv[4], 0, 0, time, false, flag, false);
}

}
