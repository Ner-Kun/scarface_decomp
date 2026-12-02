// verify: python portal/verify.py reports/to_submit/pc_0047BDC0.cpp --va 0x0047BDC0 --bin pc --match sub_0047BDC0
// bin: pc
// va: 0x0047BDC0
// what: Returns the 4-byte member at +0x234.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0047BDC0
{
public:
    char m_Pad00[0x234];
    int m_Field234;
    int sub_0047BDC0();
};

int Class_0047BDC0::sub_0047BDC0()
{
    return m_Field234;
}
