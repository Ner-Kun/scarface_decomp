// verify: python portal/verify.py reports/to_submit/pc_004F1E60.cpp --va 0x004F1E60 --bin pc --match 'OpeningSequenceMissionLoadComplete'
// bin: pc
// va: 0x004F1E60
// what: Script command OpeningSequenceMissionLoadComplete: keeps a copy of argument 1 (0x99C30, kind 9) in 0x492008 and sets the flag at 0x492012.
// how: twin
// unit: same source as xb 0x0022D950 (xb_0022D950): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char* __cdecl sub_004C0630(int kind, const char* text, int a3, int a4);

inline char* CopyText(const char* text)
{
    return sub_004C0630(9, text, 0, 0);
}

extern "C" char* DAT_00822C04;
extern "C" bool DAT_00822C0E;

namespace Script {

void __cdecl OpeningSequenceMissionLoadComplete(void* object, int argc, const char** argv)
{
    DAT_00822C04 = CopyText(argv[1]);
    DAT_00822C0E = true;
}

}
