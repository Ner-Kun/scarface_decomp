// verify: python portal/verify.py reports/to_submit/xb_00098BF0.cpp --va 0x00098BF0 --bin xb --match 'Floor'
// bin: xb
// va: 0x00098BF0
// what: Script command Floor: turns its text argument into a number (0x99E50) and returns it cut down to a whole number.
// unit: twin of 0x0011CF70 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);

namespace Script {

int __cdecl Floor(int a1, int argc, const char** argv)
{
    return (int)sub_00099E50(argv[1]);
}

}
