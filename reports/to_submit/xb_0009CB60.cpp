// verify: python portal/verify.py reports/to_submit/xb_0009CB60.cpp --va 0x0009CB60 --bin xb --match 'sub_0009CB60@Class_0009CB60'
// bin: xb
// va: 0x0009CB60
// what: Returns 1 when either of the one-bit flags 3 and 4 in the byte at +0x8A is set, otherwise 0.
// unit: twin of 0x00283EF0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_0009CB60
{
public:
    int sub_0009CB60();
    char m_pad00[0x8A];
    unsigned char m_Flags0 : 3;  // +0x8A
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

int Class_0009CB60::sub_0009CB60()
{
    if (m_Flag3 || m_Flag4) {
        return 1;
    }
    return 0;
}
