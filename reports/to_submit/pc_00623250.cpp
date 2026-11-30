// verify: python portal/verify.py reports/to_submit/pc_00623250.cpp --va 0x00623250 --bin pc --match 'sub_00623250'
// bin: pc
// va: 0x00623250
// what: Registers 6 script fields (0x73780): mass, severeAtHealth, verticalImpulseOnSevere, horizontalImpulseOnSevere, angularImpulseOnSevere, physicsTemplate.
// how: twin
// unit: byte twin of xb 0x00206EB0 (xb_00206EB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E48C8[];
extern "C" char DAT_007E48D8[];
extern "C" char DAT_007E48F0[];
extern "C" char DAT_007E490C[];
extern "C" char DAT_007E4924[];
extern "C" char DAT_007E4934[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00623250()
{
    sub_00495A00((int)DAT_007E4934, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "mass"
    sub_00495A00((int)DAT_007E4924, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "severeAtHealth"
    sub_00495A00((int)DAT_007E490C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "verticalImpulseOnSevere"
    sub_00495A00((int)DAT_007E48F0, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "horizontalImpulseOnSevere"
    sub_00495A00((int)DAT_007E48D8, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "angularImpulseOnSevere"
    sub_00495A00((int)DAT_007E48C8, 8, 0, 0, 0x48, 0, 0, 0, 0);   // "physicsTemplate"
}
