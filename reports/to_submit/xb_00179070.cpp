// verify: python portal/verify.py reports/to_submit/xb_00179070.cpp --va 0x00179070 --bin xb --match 'CharacterObject_SpawnPickup'
// bin: xb
// va: 0x00179070
// what: Script command CharacterObject_SpawnPickup: hands the key of argument 1, 2, 3, 4 as true / false, 5 as a number to 0x169640; returns +0x10 of the result or 0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" unsigned int __cdecl sub_00244040(const char* name, int a2);

struct Class_00179070_Pickup
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

class Class_00169640
{
public:
    Class_00179070_Pickup* sub_00169640(unsigned int key, const char* a2, const char* a3, bool flag, int count);
};

namespace Script {

int __cdecl CharacterObject_SpawnPickup(Class_00169640* object, int argc, const char** argv)
{
    bool flag = false;
    if (argc >= 6) {
        flag = sub_00099BC0(argv[5]);
    }
    int count = 0;
    if (argc >= 7) {
        count = sub_002FC43E(argv[6]);
    }
    Class_00179070_Pickup* pickup = object->sub_00169640(sub_00244040(argv[2], 0), argv[3], argv[4], flag, count);
    if (pickup) {
        return pickup->m_Field10;
    }
    return 0;
}

}
