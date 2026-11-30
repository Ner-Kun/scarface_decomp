// verify: python portal/verify.py reports/to_submit/xb_00034A10.cpp --va 0x00034A10 --bin xb --match 'sub_00034A10@Class_00034A10'
// bin: xb
// va: 0x00034A10
// what: Passes its three arguments on to 0x34730 of the same object, with the 16-bit value at +0x0C as the second.
// unit: twin of 0x00060CA0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00034A10
{
public:
    void sub_00034A10(int a1, int a2, int a3);
    void sub_00034730(int a1, int a2, int a3, int a4);
    char m_pad00[0x0C];
    short m_Field0C;             // +0x0C
};

void Class_00034A10::sub_00034A10(int a1, int a2, int a3)
{
    sub_00034730(a1, m_Field0C, a2, a3);
}
