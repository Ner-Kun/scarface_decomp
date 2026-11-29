// verify: python portal/verify.py reports/to_submit/xb_000E8970.cpp --va 0x000E8970 --bin xb --match 'sub_000E8970'
// bin: xb
// va: 0x000E8970
// what: Returns the address of the member at +0x64.
// unit: twin of 0x000A6B90 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


class Class_000E8970
{
public:
    void* sub_000E8970();
    char m_pad00[0x64];
    int m_Field64; // +0x64
};

void* Class_000E8970::sub_000E8970()
{
    return &m_Field64;
}