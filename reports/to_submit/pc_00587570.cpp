// verify: python portal/verify.py reports/to_submit/pc_00587570.cpp --va 0x00587570 --bin pc --match 'CharacterObject_AddWeaponTemplateToInventory' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00587570
// what: Script command CharacterObject_AddWeaponTemplateToInventory: finds argument 1 by name; hands its address, argument 2 as true / false and 0 to 0x164220.
// how: twin
// unit: same source as xb 0x00178350 (xb_00178350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
extern "C" void* __cdecl sub_00444540(const char* name, int a2);   // FindObject
class Class_00572760
{
public:
    void sub_00572760(void** weapon, bool flag, int a3);
};

namespace Script {

void __cdecl CharacterObject_AddWeaponTemplateToInventory(Class_00572760* object, int argc, const char** argv)
{
    const char* name = argv[2];
    bool flag = false;
    void* found;
    if (object && name) {
        found = sub_00444540(name, 0);
        if (argc == 4) {
            flag = sub_004C05C0(argv[3]);
        }
        if (found) {
            object->sub_00572760(&found, flag, 0);
        }
    }
}

}
