// verify: python portal/verify.py reports/to_submit/xb_0014A180.cpp --va 0x0014A180 --bin xb --match 'sub_0014A180'
// bin: xb
// va: 0x0014A180
// what: Registers 2 script fields (0x73780): weight, vehicle.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_0014A140[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0042E30C[];
extern "C" char DAT_0042E31C[];
extern "C" char DAT_0042E324[];
extern "C" char DAT_0042E32C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_002169F0(int, int, int, int, int, int, int);

void __cdecl sub_0014A180()
{
    sub_00073780((int)DAT_0042E32C, 2, 0, 0, 0x20, 0, 0, 0, 0);   // "weight"
    sub_00073780((int)DAT_0042E324, 2, 0, 0, 0x24, 0, 0, 0, 0);   // "vehicle"
    sub_002169F0((int)DAT_0042E30C, (int)DAT_0042E31C, (int)DAT_0039D520, (int)sub_0014A140, 2, 2, (int)DAT_0039D520);
}
