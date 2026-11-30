// verify: python portal/verify.py reports/to_submit/xb_0028F750.cpp --va 0x0028F750 --bin xb --match 'sub_0028F750'
// bin: xb
// va: 0x0028F750
// what: Returns the address of entry (index - 1) in the table the global 0x4BC2E4 points to; 0 for index 0.
// unit: twin of 0x002D38F0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int* DAT_004BC2E4;

int* __cdecl sub_0028F750(unsigned short index)
{
    if (index == 0) {
        return 0;
    }
    return &DAT_004BC2E4[index - 1];
}
