// verify: python portal/verify.py reports/to_submit/xb_001783F0.cpp --va 0x001783F0 --bin xb --match 'CharacterObject_SetAlertStatus'
// bin: xb
// va: 0x001783F0
// what: Script command CharacterObject_SetAlertStatus: gives argument 1 as a number and 2 as true / false (else false) to 0x168C00; returns alertStatus.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class CharacterObject
{
public:
    void sub_00168C00(int status, bool flag);
    char m_pad00[0xAC];
    int m_alertStatus;   // +0xAC
};

namespace Script {

int __cdecl CharacterObject_SetAlertStatus(CharacterObject* object, int argc, const char** argv)
{
    bool flag;
    if (argc >= 4) {
        flag = sub_00099BC0(argv[3]);
    } else {
        flag = false;
    }
    object->sub_00168C00(sub_002FC43E(argv[2]), flag);
    return object->m_alertStatus;
}

}
