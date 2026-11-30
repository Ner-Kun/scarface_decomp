// verify: python portal/verify.py reports/to_submit/xb_0022D950.cpp --va 0x0022D950 --bin xb --match 'OpeningSequenceMissionLoadComplete'
// bin: xb
// va: 0x0022D950
// what: Script command OpeningSequenceMissionLoadComplete: keeps a copy of argument 1 (0x99C30, kind 9) in 0x492008 and sets the flag at 0x492012.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char* __cdecl sub_00099C30(int kind, const char* text, int a3, int a4);

inline char* CopyText(const char* text)
{
    return sub_00099C30(9, text, 0, 0);
}

extern "C" char* DAT_00492008;
extern "C" bool DAT_00492012;

namespace Script {

void __cdecl OpeningSequenceMissionLoadComplete(void* object, int argc, const char** argv)
{
    DAT_00492008 = CopyText(argv[1]);
    DAT_00492012 = true;
}

}
