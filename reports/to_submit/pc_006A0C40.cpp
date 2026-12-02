// verify: python portal/verify.py reports/to_submit/pc_006A0C40.cpp --va 0x006A0C40 --bin pc --match sub_006A0C40
// bin: pc
// va: 0x006A0C40
// what: Stores its one-byte argument in the member at +0x480.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006A0C40
{
public:
    char m_Pad00[0x480];
    bool m_Field480;
    void sub_006A0C40(bool value);
};

void Class_006A0C40::sub_006A0C40(bool value)
{
    m_Field480 = value;
}
