// verify: python portal/verify.py reports/to_submit/xb_002F68D0.cpp --va 0x002F68D0 --bin xb --match 'sub_002F68D0@Class_002F68D0'
// bin: xb
// va: 0x002F68D0
// what: Stores 10 at +0x40 and returns the object.
// unit: twin of 0x00012420 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_002F68D0
{
public:
    Class_002F68D0* sub_002F68D0();
    char m_pad00[0x40];
    int m_Field40;               // +0x40
};

Class_002F68D0* Class_002F68D0::sub_002F68D0()
{
    m_Field40 = 10;
    return this;
}
