// verify: python portal/verify.py reports/to_submit/pc_00622030.cpp --va 0x00622030 --bin pc --match 'sub_00622030'
// bin: pc
// va: 0x00622030
// what: Registers 13 script fields (0x73780): SuspensionLimit, SuspensionYOffset, MaxCompressedSpringScale, CompressPoint, StretchPoint, ... .
// how: twin
// unit: byte twin of xb 0x002060A0 (xb_002060A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E3DA0[];
extern "C" char DAT_007E3DB4[];
extern "C" char DAT_007E3DC8[];
extern "C" char DAT_007E3DDC[];
extern "C" char DAT_007E3DF4[];
extern "C" char DAT_007E3E14[];
extern "C" char DAT_007E3E34[];
extern "C" char DAT_007E3E50[];
extern "C" char DAT_007E3E6C[];
extern "C" char DAT_007E3E7C[];
extern "C" char DAT_007E3E8C[];
extern "C" char DAT_007E3EA8[];
extern "C" char DAT_007E3EBC[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00622030()
{
    sub_00495A00((int)DAT_007E3EBC, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "SuspensionLimit"
    sub_00495A00((int)DAT_007E3EA8, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "SuspensionYOffset"
    sub_00495A00((int)DAT_007E3E8C, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MaxCompressedSpringScale"
    sub_00495A00((int)DAT_007E3E7C, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "CompressPoint"
    sub_00495A00((int)DAT_007E3E6C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "StretchPoint"
    sub_00495A00((int)DAT_007E3E50, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "SpringScaleAtCompressPoint"
    sub_00495A00((int)DAT_007E3E34, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "SpringScaleAtStretchPoint"
    sub_00495A00((int)DAT_007E3E14, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "SuspensionCompressDampingScale"
    sub_00495A00((int)DAT_007E3DF4, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "SuspensionStretchDampingScale"
    sub_00495A00((int)DAT_007E3DDC, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "SuspensionPitchScale"
    sub_00495A00((int)DAT_007E3DC8, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "SuspensionRollScale"
    sub_00495A00((int)DAT_007E3DB4, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "PitchDampingScale"
    sub_00495A00((int)DAT_007E3DA0, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "RollDampingScale"
}
