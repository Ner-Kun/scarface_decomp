// verify: python portal/verify.py reports/to_submit/xb_002171B0.cpp --va 0x002171B0 --bin xb --match 'sub_002171B0'
// bin: xb
// va: 0x002171B0
// what: Returns the entry with the given 16-bit index (below 10) in the table the global 0x490BB4 points to; 0 when out of range.
// unit: twin of 0x0002AC50 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int* DAT_00490BB4;

int __cdecl sub_002171B0(unsigned short index)
{
    if (index < 10) {
        return DAT_00490BB4[index];
    }
    return 0;
}
