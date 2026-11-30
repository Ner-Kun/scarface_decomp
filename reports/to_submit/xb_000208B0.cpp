// verify: python portal/verify.py reports/to_submit/xb_000208B0.cpp --va 0x000208B0 --bin xb --match 'ActionMap_BindBlockingKey'
// bin: xb
// va: 0x000208B0
// what: Script command ActionMap_BindBlockingKey: calls 0x1E430 of the object with arguments 1 to 3, -1, argument 4 as true / false (else false) and true.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_0001E430
{
public:
    void sub_0001E430(const char* a1, const char* a2, const char* a3, int a4, const char* a5, int a6, bool a7, bool a8, bool a9);
};

namespace Script {

void __cdecl ActionMap_BindBlockingKey(Class_0001E430* object, int argc, const char** argv)
{
    bool flag = false;
    if (argc >= 6) {
        flag = sub_00099BC0(argv[5]);
    }
    object->sub_0001E430(argv[2], argv[3], argv[4], 0, 0, -1, false, flag, true);
}

}
