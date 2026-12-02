// verify: python portal/verify.py reports/to_submit/pc_0040F390.cpp --va 0x0040F390 --bin pc --match sub_0040F390
// bin: pc
// va: 0x0040F390
// what: Adds 1 to the 4-byte member at +0x4.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0040F390
{
public:
    char m_Pad00[0x4];
    int m_Field04;
    void sub_0040F390();
};

void Class_0040F390::sub_0040F390()
{
    m_Field04 += 1;
}
