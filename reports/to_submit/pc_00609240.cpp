// verify: python portal/verify.py reports/to_submit/pc_00609240.cpp --va 0x00609240 --bin pc --match 'WeaponPickup_Pickup'
// bin: pc
// va: 0x00609240
// what: Script command WeaponPickup_Pickup: with an argument, finds the object it names and hands it to 0x1F2830 of the object.
// how: twin
// unit: same source as xb 0x001EE880 (xb_001EE880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void* __cdecl sub_00444540(const char* name, int a2);   // FindObject

inline void* FindByName(const char* name)
{
    return sub_00444540(name, 0);
}
class Class_0060D3C0
{
public:
    void sub_0060D3C0(void* who);
};

namespace Script {

void __cdecl WeaponPickup_Pickup(Class_0060D3C0* object, int argc, const char** argv)
{
    if (argc > 2) {
        object->sub_0060D3C0(FindByName(argv[2]));
    }
}

}
