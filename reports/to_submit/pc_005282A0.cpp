// verify: python portal/verify.py reports/to_submit/pc_005282A0.cpp --va 0x005282A0 --bin pc --match 'NME_SetWeaponTunables'
// bin: pc
// va: 0x005282A0
// what: Script command NME_SetWeaponTunables: finds the objects arguments 1 and 2 name and, with both, hands them to 0x113AC0 of the object in 0x489828.
// how: twin
// unit: same source as xb 0x0011CFC0 (xb_0011CFC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void* __cdecl sub_00444540(const char* name, int a2);   // FindObject

inline void* FindByName(const char* name)
{
    return sub_00444540(name, 0);
}
class Class_0051CD80
{
public:
    void sub_0051CD80(void* a1, void* a2);
};
extern "C" Class_0051CD80* DAT_00823A20;

namespace Script {

void __cdecl NME_SetWeaponTunables(void* object, int argc, const char** argv)
{
    void* first = sub_00444540(argv[1], 0);
    void* second = sub_00444540(argv[2], 0);
    if (first && second) {
        DAT_00823A20->sub_0051CD80(first, second);
    }
}

}
