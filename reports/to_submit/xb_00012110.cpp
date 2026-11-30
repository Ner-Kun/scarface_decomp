// verify: python portal/verify.py reports/to_submit/xb_00012110.cpp --va 0x00012110 --bin xb --match 'sub_00012110'
// bin: xb
// va: 0x00012110
// what: Returns the 64-bit value with only the given bit set; 0 for a negative bit number.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

__int64 __cdecl sub_00012110(int bit)
{
    if (bit >= 0) {
        return (__int64)1 << bit;
    }
    return 0;
}
