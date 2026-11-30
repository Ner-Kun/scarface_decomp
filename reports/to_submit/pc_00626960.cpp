// verify: python portal/verify.py reports/to_submit/pc_00626960.cpp --va 0x00626960 --bin pc --match 'sub_00626960'
// bin: pc
// va: 0x00626960
// what: Registers 4 script fields (0x73780): EffectName1, EffectName2, EffectName3, EffectDuration.
// how: twin
// unit: byte twin of xb 0x00209D40 (xb_00209D40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E6F04[];
extern "C" char DAT_007E6F14[];
extern "C" char DAT_007E6F20[];
extern "C" char DAT_007E6F2C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00626960()
{
    sub_00495A00((int)DAT_007E6F2C, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "EffectName1"
    sub_00495A00((int)DAT_007E6F20, 8, 0, 0, 0x3c, 0, 0, 0, 0);   // "EffectName2"
    sub_00495A00((int)DAT_007E6F14, 8, 0, 0, 0x44, 0, 0, 0, 0);   // "EffectName3"
    sub_00495A00((int)DAT_007E6F04, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "EffectDuration"
}
