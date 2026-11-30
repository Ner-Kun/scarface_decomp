// verify: python portal/verify.py reports/to_submit/xb_00206EB0.cpp --va 0x00206EB0 --bin xb --match 'sub_00206EB0'
// bin: xb
// va: 0x00206EB0
// what: Registers 6 script fields (0x73780): mass, severeAtHealth, verticalImpulseOnSevere, horizontalImpulseOnSevere, angularImpulseOnSevere, physicsTemplate.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00446420[];
extern "C" char DAT_00446430[];
extern "C" char DAT_00446448[];
extern "C" char DAT_00446464[];
extern "C" char DAT_0044647C[];
extern "C" char DAT_0044648C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00206EB0()
{
    sub_00073780((int)DAT_0044648C, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "mass"
    sub_00073780((int)DAT_0044647C, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "severeAtHealth"
    sub_00073780((int)DAT_00446464, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "verticalImpulseOnSevere"
    sub_00073780((int)DAT_00446448, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "horizontalImpulseOnSevere"
    sub_00073780((int)DAT_00446430, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "angularImpulseOnSevere"
    sub_00073780((int)DAT_00446420, 8, 0, 0, 0x48, 0, 0, 0, 0);   // "physicsTemplate"
}
