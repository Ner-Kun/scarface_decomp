// verify: python portal/verify.py reports/to_submit/pc_006108E0.cpp --va 0x006108E0 --bin pc --match 'sub_006108E0'
// bin: pc
// va: 0x006108E0
// what: Registers 6 script fields (0x73780): ReticleOffsetX, ReticleOffsetY, ReticleOffsetX_Vehicle, ReticleOffsetY_Vehicle, SecondaryReticleSpeed_NPC, ... .
// how: twin
// unit: byte twin of xb 0x001F60C0 (xb_001F60C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DDD14[];
extern "C" char DAT_007DDD34[];
extern "C" char DAT_007DDD50[];
extern "C" char DAT_007DDD68[];
extern "C" char DAT_007DDD80[];
extern "C" char DAT_007DDD90[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_006108E0()
{
    sub_00495A00((int)DAT_007DDD90, 6, 0, 0, 0xd8, 0, 0, 0, 0);   // "ReticleOffsetX"
    sub_00495A00((int)DAT_007DDD80, 6, 0, 0, 0xdc, 0, 0, 0, 0);   // "ReticleOffsetY"
    sub_00495A00((int)DAT_007DDD68, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "ReticleOffsetX_Vehicle"
    sub_00495A00((int)DAT_007DDD50, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "ReticleOffsetY_Vehicle"
    sub_00495A00((int)DAT_007DDD34, 6, 0, 0, 0xf0, 0, 0, 0, 0);   // "SecondaryReticleSpeed_NPC"
    sub_00495A00((int)DAT_007DDD14, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "SecondaryReticleSpeed_Vehicle"
}
