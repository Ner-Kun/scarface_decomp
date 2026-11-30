// verify: python portal/verify.py reports/to_submit/xb_0002D990.cpp --va 0x0002D990 --bin xb --match 'sub_0002D990'
// bin: xb
// va: 0x0002D990
// what: Registers 4 script fields (0x73780): spawnPosition, spawnDirection, spawnRoll, isInvincible.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_0002A180[];
extern "C" char sub_0002A250[];
extern "C" char sub_0002A280[];
extern "C" char sub_0002A580[];
extern "C" char sub_002A08F0[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0041B984[];
extern "C" char DAT_0041B994[];
extern "C" char DAT_0041B9A4[];
extern "C" char DAT_0041B9AC[];
extern "C" char DAT_0041B9BC[];
extern "C" char DAT_0041B9C8[];
extern "C" char DAT_0041B9D8[];
extern "C" char DAT_0041B9E8[];
extern "C" char DAT_0041B9F4[];
extern "C" char DAT_0041BA04[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_0002D910(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00179320(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00136BB0(int, int, int, int, int, int, int);

void __cdecl sub_0002D990()
{
    sub_00073780((int)DAT_0041BA04, 0x13, 0, 0, 0x74, 0, 0, 0, 0);   // "spawnPosition"
    sub_00073780((int)DAT_0041B9F4, 0x13, 0, 0, 0x80, 0, 0, 0, 0);   // "spawnDirection"
    sub_00073780((int)DAT_0041B9E8, 6, 0, 0, 0x8c, 0, 0, 0, 0);   // "spawnRoll"
    sub_0002D910((int)DAT_0041B9C8, (int)DAT_0041B9D8, (int)DAT_0039D520, (int)sub_0002A580, 2, 2, (int)DAT_0039D520);
    sub_00179320((int)DAT_0041B9AC, (int)DAT_0041B9BC, (int)DAT_0039D520, (int)sub_002A08F0, 3, 3, (int)DAT_0039D520);
    sub_00136BB0((int)DAT_0041B994, (int)DAT_0041B9A4, (int)DAT_0039D520, (int)sub_0002A180, 3, 3, (int)DAT_0039D520);
    sub_00073780((int)DAT_0041B984, 4, 0, 0, 0, 0, 0, (int)sub_0002A250, (int)sub_0002A280);   // "isInvincible"
}
