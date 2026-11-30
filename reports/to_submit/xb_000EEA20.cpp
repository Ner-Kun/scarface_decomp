// verify: python portal/verify.py reports/to_submit/xb_000EEA20.cpp --va 0x000EEA20 --bin xb --match 'DBChangeInt'
// bin: xb
// va: 0x000EEA20
// what: Script command DBChangeInt: returns what 0xEC420 answers for its three arguments as numbers.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" int __cdecl sub_000EC420(int a1, int a2, int a3);

namespace Script {

int __cdecl DBChangeInt(void* object, int argc, const char** argv)
{
    return sub_000EC420(sub_002FC43E(argv[1]), sub_002FC43E(argv[2]), sub_002FC43E(argv[3]));
}

}
