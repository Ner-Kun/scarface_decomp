// verify: python portal/verify.py reports/to_submit/xb_0029A200.cpp --va 0x0029A200 --bin xb --match 'sub_0029A200@Class_0029A200'
// bin: xb
// va: 0x0029A200
// what: Stores at +0x40 a 1 when its argument is not 0, otherwise 0 (a whole word).
// unit: twin of 0x0029A1D0 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Class_0029A200
{
public:
    void sub_0029A200(int value);
    char m_pad00[0x40];
    int m_Field40;               // +0x40
};

void Class_0029A200::sub_0029A200(int value)
{
    m_Field40 = value != 0;
}
