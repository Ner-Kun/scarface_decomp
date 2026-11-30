// verify: python portal/verify.py reports/to_submit/pc_0061DAA0.cpp --va 0x0061DAA0 --bin pc --match 'sub_0061DAA0'
// bin: pc
// va: 0x0061DAA0
// what: Registers 18 script fields (0x73780): DecalShader1, LowScale1, HighScale1, Probability1, DecalShader2, LowScale2, HighScale2, Probability2, ... .
// how: twin
// unit: byte twin of xb 0x00202410 (xb_00202410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E0C54[];
extern "C" char DAT_007E0C6C[];
extern "C" char DAT_007E0C80[];
extern "C" char DAT_007E0C98[];
extern "C" char DAT_007E0CB0[];
extern "C" char DAT_007E0CC4[];
extern "C" char DAT_007E0CDC[];
extern "C" char DAT_007E0CEC[];
extern "C" char DAT_007E0CF8[];
extern "C" char DAT_007E0D04[];
extern "C" char DAT_007E0D14[];
extern "C" char DAT_007E0D24[];
extern "C" char DAT_007E0D30[];
extern "C" char DAT_007E0D3C[];
extern "C" char DAT_007E0D4C[];
extern "C" char DAT_007E0D5C[];
extern "C" char DAT_007E0D68[];
extern "C" char DAT_007E0D74[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0061DAA0()
{
    sub_00495A00((int)DAT_007E0D74, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "DecalShader1"
    sub_00495A00((int)DAT_007E0D68, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "LowScale1"
    sub_00495A00((int)DAT_007E0D5C, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "HighScale1"
    sub_00495A00((int)DAT_007E0D4C, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "Probability1"
    sub_00495A00((int)DAT_007E0D3C, 8, 0, 0, 0x40, 0, 0, 0, 0);   // "DecalShader2"
    sub_00495A00((int)DAT_007E0D30, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "LowScale2"
    sub_00495A00((int)DAT_007E0D24, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "HighScale2"
    sub_00495A00((int)DAT_007E0D14, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "Probability2"
    sub_00495A00((int)DAT_007E0D04, 8, 0, 0, 0x58, 0, 0, 0, 0);   // "DecalShader3"
    sub_00495A00((int)DAT_007E0CF8, 6, 0, 0, 0x60, 0, 0, 0, 0);   // "LowScale3"
    sub_00495A00((int)DAT_007E0CEC, 6, 0, 0, 0x64, 0, 0, 0, 0);   // "HighScale3"
    sub_00495A00((int)DAT_007E0CDC, 6, 0, 0, 0x68, 0, 0, 0, 0);   // "Probability3"
    sub_00495A00((int)DAT_007E0CC4, 6, 0, 0, 0x6c, 0, 0, 0, 0);   // "GenerationSpreadAngle"
    sub_00495A00((int)DAT_007E0CB0, 6, 0, 0, 0x74, 0, 0, 0, 0);   // "GenerationRadius"
    sub_00495A00((int)DAT_007E0C98, 6, 0, 0, 0x78, 0, 0, 0, 0);   // "RadiusBufferForDeletion"
    sub_00495A00((int)DAT_007E0C80, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "MinSpeedForGeneration"
    sub_00495A00((int)DAT_007E0C6C, 2, 0, 0, 0x88, 0, 0, 0, 0);   // "MaxGeneratedObjects"
    sub_00495A00((int)DAT_007E0C54, 6, 0, 0, 0x8c, 0, 0, 0, 0);   // "GenerationTimeInterval"
}
