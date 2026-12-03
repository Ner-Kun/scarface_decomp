// verify: python portal/verify.py reports/to_submit/pc_00588490.cpp --va 0x00588490 --bin pc --match 'CharacterObject_SpawnPickup'
// bin: pc
// va: 0x00588490
// what: Script command CharacterObject_SpawnPickup: hands the key of argument 1, 2, 3, 4 as true / false, 5 as a number to 0x169640; returns +0x10 of the result or 0.
// unit: same class as its Xbox twin xb 0x00179070; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" unsigned int __cdecl sub_006DC230(const char* name, int a2);

struct Class_00179070_Pickup
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

class Class_00577CC0
{
public:
    Class_00179070_Pickup* sub_00577CC0(unsigned int key, const char* a2, const char* a3, bool flag, int count);
};

namespace Script {

int __cdecl CharacterObject_SpawnPickup(Class_00577CC0* object, int argc, const char** argv)
{
    bool flag = false;
    if (argc >= 6) {
        flag = sub_004C05C0(argv[5]);
    }
    int count = 0;
    if (argc >= 7) {
        count = atoi(argv[6]);
    }
    Class_00179070_Pickup* pickup = object->sub_00577CC0(sub_006DC230(argv[2], 0), argv[3], argv[4], flag, count);
    if (pickup) {
        return pickup->m_Field10;
    }
    return 0;
}

}
