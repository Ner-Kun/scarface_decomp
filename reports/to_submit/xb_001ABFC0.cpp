// verify: python portal/verify.py reports/to_submit/xb_001ABFC0.cpp --va 0x001ABFC0 --bin xb --match 'sub_001ABFC0'
// bin: xb
// va: 0x001ABFC0
// what: When its argument is not 0, hands it to 0x702E0 with 0, 0, 0 and -1.
// unit: twin of 0x00180A70 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void __cdecl sub_000702E0(int a1, int a2, int a3, int a4, int a5);

void __cdecl sub_001ABFC0(int a1)
{
    if (a1) {
        sub_000702E0(a1, 0, 0, 0, -1);
    }
}
