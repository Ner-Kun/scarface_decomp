// verify: python portal/verify.py reports/to_submit/pc_00587B00.cpp --va 0x00587B00 --bin pc --match 'CharacterObject_SyncAllWeaponsToInventory'
// bin: pc
// va: 0x00587B00
// what: Script command CharacterObject_SyncAllWeaponsToInventory: calls 0x16C510 of the object with argument 1 as true / false (false when left out).
// how: twin
// unit: same source as xb 0x00178870 (xb_00178870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_00577DC0
{
public:
    void sub_00577DC0(bool value);
};

namespace Script {

void __cdecl CharacterObject_SyncAllWeaponsToInventory(Class_00577DC0* object, int argc, const char** argv)
{
    bool value = false;
    if (argc > 2) {
        value = sub_004C05C0(argv[2]);
    }
    object->sub_00577DC0(value);
}

}
