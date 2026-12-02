// verify: python portal/verify.py reports/to_submit/pc_00498B40.cpp --va 0x00498B40 --bin pc --match sub_00498B40
// bin: pc
// va: 0x00498B40
// what: Sets the 2-byte member at +0x2 to 65535.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00498B40
{
public:
    char m_Pad00[0x2];
    short m_Field02;
    void sub_00498B40();
};

void Class_00498B40::sub_00498B40()
{
    m_Field02 = 65535;
}
