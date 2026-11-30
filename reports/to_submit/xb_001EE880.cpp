// verify: python portal/verify.py reports/to_submit/xb_001EE880.cpp --va 0x001EE880 --bin xb --match 'WeaponPickup_Pickup'
// bin: xb
// va: 0x001EE880
// what: Script command WeaponPickup_Pickup: with an argument, finds the object it names and hands it to 0x1F2830 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" void* __cdecl sub_0002B770(const char* name, int a2);   // FindObject

inline void* FindByName(const char* name)
{
    return sub_0002B770(name, 0);
}
class Class_001F2830
{
public:
    void sub_001F2830(void* who);
};

namespace Script {

void __cdecl WeaponPickup_Pickup(Class_001F2830* object, int argc, const char** argv)
{
    if (argc > 2) {
        object->sub_001F2830(FindByName(argv[2]));
    }
}

}
