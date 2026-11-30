// verify: python portal/verify.py reports/to_submit/xb_00209D40.cpp --va 0x00209D40 --bin xb --match 'sub_00209D40'
// bin: xb
// va: 0x00209D40
// what: Registers 4 script fields (0x73780): EffectName1, EffectName2, EffectName3, EffectDuration.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00449008[];
extern "C" char DAT_00449018[];
extern "C" char DAT_00449024[];
extern "C" char DAT_00449030[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00209D40()
{
    sub_00073780((int)DAT_00449030, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "EffectName1"
    sub_00073780((int)DAT_00449024, 8, 0, 0, 0x3c, 0, 0, 0, 0);   // "EffectName2"
    sub_00073780((int)DAT_00449018, 8, 0, 0, 0x44, 0, 0, 0, 0);   // "EffectName3"
    sub_00073780((int)DAT_00449008, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "EffectDuration"
}
