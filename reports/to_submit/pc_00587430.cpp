// verify: python portal/verify.py reports/to_submit/pc_00587430.cpp --va 0x00587430 --bin pc --match 'CharacterObject_ExitVehicle'
// bin: pc
// va: 0x00587430
// what: Script command CharacterObject_ExitVehicle: hands the object to 0x161B70 (the count and argument list are not used).
// how: twin
// unit: same source as xb 0x00178210 (xb_00178210): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_00570010(void* character);

namespace Script {

void __cdecl CharacterObject_ExitVehicle(void* character, int argc, const char** argv)
{
    sub_00570010(character);
}

}
