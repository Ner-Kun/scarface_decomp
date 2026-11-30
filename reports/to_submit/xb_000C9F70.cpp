// verify: python portal/verify.py reports/to_submit/xb_000C9F70.cpp --va 0x000C9F70 --bin xb --match 'SaveGameController_LoadGame'
// bin: xb
// va: 0x000C9F70
// what: Script command SaveGameController_LoadGame: hands argument 1, 2 and 3 as numbers (else 0) and 4 as true / false (else true) to 0xC9470 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_000C9470
{
public:
    void sub_000C9470(const char* name, int a2, int a3, bool flag);
};

namespace Script {

void __cdecl SaveGameController_LoadGame(Class_000C9470* object, int argc, const char** argv)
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
    object->sub_000C9470(argv[2], a2, a3, flag);
}

}
