// verify: python portal/verify.py reports/to_submit/xb_0029A410.cpp --va 0x0029A410 --bin xb --match 'sub_0029A410@Class_0029A410'
// bin: xb
// va: 0x0029A410
// what: Stores at +0x48 whether its argument is not 0 (one byte), then runs 0x29A2F0 on the same object.
// unit: twin of 0x0029A1D0 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Class_0029A410
{
public:
    void sub_0029A410(int value);
    void sub_0029A2F0();
    char m_pad00[0x48];
    bool m_Field48;              // +0x48
};

void Class_0029A410::sub_0029A410(int value)
{
    m_Field48 = value != 0;
    sub_0029A2F0();
}
