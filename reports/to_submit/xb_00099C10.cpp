// verify: python portal/verify.py reports/to_submit/xb_00099C10.cpp --va 0x00099C10 --bin xb --match 'sub_00099C10'
// bin: xb
// va: 0x00099C10
// what: Returns the text at 0x3A40CC when its flag is set, otherwise the text at 0x39E2B8 (the two spellings of a true/false value).
// unit: twin of 0x00073970 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A40CC[];
extern "C" char DAT_0039E2B8[];

const char* __cdecl sub_00099C10(bool value)
{
    return value ? DAT_003A40CC : DAT_0039E2B8;
}
