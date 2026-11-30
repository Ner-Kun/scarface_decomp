// verify: python portal/verify.py reports/to_submit/xb_00202190.cpp --va 0x00202190 --bin xb --match 'sub_00202190'
// bin: xb
// va: 0x00202190
// what: Registers 4 script fields (0x73780): DropOffset, AddedLinearVelocity, AddedAngularVelocity, DropCeilingHeightFeet.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004420DC[];
extern "C" char DAT_004420F4[];
extern "C" char DAT_0044210C[];
extern "C" char DAT_00442120[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00202190()
{
    sub_00073780((int)DAT_00442120, 0x13, 0, 0, 0x20, 0, 0, 0, 0);   // "DropOffset"
    sub_00073780((int)DAT_0044210C, 0x13, 0, 0, 0x2c, 0, 0, 0, 0);   // "AddedLinearVelocity"
    sub_00073780((int)DAT_004420F4, 0x13, 0, 0, 0x38, 0, 0, 0, 0);   // "AddedAngularVelocity"
    sub_00073780((int)DAT_004420DC, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "DropCeilingHeightFeet"
}
