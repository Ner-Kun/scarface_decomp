// verify: python portal/verify.py reports/to_submit/pc_00625B60.cpp --va 0x00625B60 --bin pc --match 'sub_00625B60'
// bin: pc
// va: 0x00625B60
// what: Registers 5 script fields (0x73780): MinimumParticleTriggerSpeedKmh, MediumParticleTriggerSpeedKmh, HighParticleTriggerSpeedKmh, ... .
// how: twin
// unit: byte twin of xb 0x00208F40 (xb_00208F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E6188[];
extern "C" char DAT_007E61A0[];
extern "C" char DAT_007E61C0[];
extern "C" char DAT_007E61DC[];
extern "C" char DAT_007E61FC[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00625B60()
{
    sub_00495A00((int)DAT_007E61FC, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "MinimumParticleTriggerSpeedKmh"
    sub_00495A00((int)DAT_007E61DC, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MediumParticleTriggerSpeedKmh"
    sub_00495A00((int)DAT_007E61C0, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "HighParticleTriggerSpeedKmh"
    sub_00495A00((int)DAT_007E61A0, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "ParticleEmissionToSpeedScale"
    sub_00495A00((int)DAT_007E6188, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "TriggerBufferDuration"
}
