// verify: python portal/verify.py reports/to_submit/xb_000615C0.cpp --va 0x000615C0 --bin xb --match 'sub_000615C0'
// bin: xb
// va: 0x000615C0
// what: Returns the entry with the given index in the 256-entry table at 0x475EC8; 0 when the index is out of range.
// unit: twin of 0x000120F0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_00475EC8[256];

int __cdecl sub_000615C0(short index)
{
    if (index < 0 || index >= 256) {
        return 0;
    }
    return DAT_00475EC8[index];
}
