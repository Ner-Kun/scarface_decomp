// verify: python portal/verify.py reports/to_submit/xb_001E8270.cpp --va 0x001E8270 --bin xb --match 'sub_001E8270@Class_001E8270'
// bin: xb
// va: 0x001E8270
// what: Returns whether its second argument is non-zero and equals the entry with the given index in the array at +0x90.
// unit: twin of 0x001C69E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_001E8270
{
public:
    bool sub_001E8270(int index, int value);
    char m_pad00[0x90];
    int m_Field90[1];            // +0x90
};

bool Class_001E8270::sub_001E8270(int index, int value)
{
    if (value && value == m_Field90[index]) {
        return true;
    }
    return false;
}
