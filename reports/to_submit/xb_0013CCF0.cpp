// verify: python portal/verify.py reports/to_submit/xb_0013CCF0.cpp --va 0x0013CCF0 --bin xb --match 'sub_0013CCF0@Class_0013CCF0'
// bin: xb
// va: 0x0013CCF0
// what: Stores at +0x30 the value at +0x10 of the object it is given, or 0 when it is given none.
// unit: twin of 0x00218F90 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Source_0013CCF0
{
    char m_pad00[0x10];
    int m_Field10;               // +0x10
};

class Class_0013CCF0
{
public:
    void sub_0013CCF0(Source_0013CCF0* source);
    char m_pad00[0x30];
    int m_Field30;               // +0x30
};

void Class_0013CCF0::sub_0013CCF0(Source_0013CCF0* source)
{
    if (source) {
        m_Field30 = source->m_Field10;
    } else {
        m_Field30 = 0;
    }
}
