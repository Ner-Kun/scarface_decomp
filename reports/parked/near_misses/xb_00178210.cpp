// bin: xb
// va: 0x00178210
// what: Script command CharacterObject::ExitVehicle: passes the character it is given to sub_00161B70.
// unit: twin of 0x002CC370 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void __cdecl sub_00161B70(void* character);

namespace Script {

void __cdecl CharacterObject_ExitVehicle(void* character)
{
    sub_00161B70(character);
}

}
