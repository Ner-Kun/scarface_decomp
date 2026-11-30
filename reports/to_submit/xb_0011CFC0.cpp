// verify: python portal/verify.py reports/to_submit/xb_0011CFC0.cpp --va 0x0011CFC0 --bin xb --match 'NME_SetWeaponTunables'
// bin: xb
// va: 0x0011CFC0
// what: Script command NME_SetWeaponTunables: finds the objects arguments 1 and 2 name and, with both, hands them to 0x113AC0 of the object in 0x489828.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" void* __cdecl sub_0002B770(const char* name, int a2);   // FindObject

inline void* FindByName(const char* name)
{
    return sub_0002B770(name, 0);
}
class Class_00113AC0
{
public:
    void sub_00113AC0(void* a1, void* a2);
};
extern "C" Class_00113AC0* DAT_00489828;

namespace Script {

void __cdecl NME_SetWeaponTunables(void* object, int argc, const char** argv)
{
    void* first = sub_0002B770(argv[1], 0);
    void* second = sub_0002B770(argv[2], 0);
    if (first && second) {
        DAT_00489828->sub_00113AC0(first, second);
    }
}

}
