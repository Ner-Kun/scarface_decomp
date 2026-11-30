// verify: python portal/verify.py reports/to_submit/xb_002F0C80.cpp --va 0x002F0C80 --bin xb --match 'sub_002F0C80'
// bin: xb
// va: 0x002F0C80
// what: Passes its first four arguments on to 0x2F0630 and returns its answer (it takes a fifth it does not use).
// unit: twin of 0x0007A860 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_002F0630(int a1, int a2, int a3, int a4);

// Five arguments come in and four go on: with equal counts the compiler would jump, not call.
int __cdecl sub_002F0C80(int a1, int a2, int a3, int a4, int a5)
{
    return sub_002F0630(a1, a2, a3, a4);
}
