// verify: python portal/verify.py reports/to_submit/xb_000C9F00.cpp --va 0x000C9F00 --bin xb --match 'SaveGameController_SaveGame'
// bin: xb
// va: 0x000C9F00
// what: Script command SaveGameController_SaveGame: hands argument 1, 2 and 3 as numbers (else 0) and 4 as true / false (else true) to 0xC93C0 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_000C93C0
{
public:
    void sub_000C93C0(const char* name, int a2, int a3, bool flag);
};

namespace Script {

void __cdecl SaveGameController_SaveGame(Class_000C93C0* object, int argc, const char** argv)
{
    int a2 = 0;
    int a3 = 0;
    bool flag = true;
    if (argc >= 4) {
        a2 = sub_002FC43E(argv[3]);
    }
    if (argc >= 5) {
        a3 = sub_002FC43E(argv[4]);
    }
    if (argc >= 6) {
        flag = sub_00099BC0(argv[5]);
    }
    object->sub_000C93C0(argv[2], a2, a3, flag);
}

}
