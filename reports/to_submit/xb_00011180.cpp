// verify: python portal/verify.py reports/to_submit/xb_00011180.cpp --va 0x00011180 --bin xb --match 'LOSSetBehaviourTypeGroup'
// bin: xb
// va: 0x00011180
// what: Script command LOSSetBehaviourTypeGroup: turns its text argument into a 64-bit value (0x13060) and hands it to 0x179A0.
// unit: twin of 0x0003D840 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" __int64 __cdecl sub_00013060(const char* text);
extern "C" void __cdecl sub_000179A0(__int64 value);

namespace Script {

void __cdecl LOSSetBehaviourTypeGroup(int a1, int argc, const char** argv)
{
    sub_000179A0(sub_00013060(argv[1]));
}

}
