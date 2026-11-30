// verify: python portal/verify.py reports/to_submit/xb_00178210.cpp --va 0x00178210 --bin xb --match 'CharacterObject_ExitVehicle'
// bin: xb
// va: 0x00178210
// what: Script command CharacterObject_ExitVehicle: hands the object to 0x161B70 (the count and argument list are not used).
// unit: twin of 0x002CC370 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void __cdecl sub_00161B70(void* character);

namespace Script {

void __cdecl CharacterObject_ExitVehicle(void* character, int argc, const char** argv)
{
    sub_00161B70(character);
}

}
