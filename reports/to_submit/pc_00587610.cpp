// verify: python portal/verify.py reports/to_submit/pc_00587610.cpp --va 0x00587610 --bin pc --match 'CharacterObject_SetAlertStatus'
// bin: pc
// va: 0x00587610
// what: Script command CharacterObject_SetAlertStatus: gives argument 1 as a number and 2 as true / false (else false) to 0x168C00; returns alertStatus.
// unit: same class as its Xbox twin xb 0x001783F0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
class CharacterObject
{
public:
    void sub_00577040(int status, bool flag);
    char m_pad00[0xAC];
    int m_alertStatus;   // +0xAC
};

namespace Script {

int __cdecl CharacterObject_SetAlertStatus(CharacterObject* object, int argc, const char** argv)
{
    bool flag;
    if (argc >= 4) {
        flag = sub_004C05C0(argv[3]);
    } else {
        flag = false;
    }
    object->sub_00577040(atoi(argv[2]), flag);
    return object->m_alertStatus;
}

}
