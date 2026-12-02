// verify: python portal/verify.py reports/to_submit/pc_0068CA00.cpp --va 0x0068CA00 --bin pc --match sub_0068CA00
// bin: pc
// va: 0x0068CA00
// what: Returns 1 when its argument is 0x3, else 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0068CA00
{
public:
    int sub_0068CA00(int value);
};

int Class_0068CA00::sub_0068CA00(int value)
{
    return value == 0x3;
}
