// verify: python portal/verify.py reports/to_submit/pc_0068A1D0.cpp --va 0x0068A1D0 --bin pc --match sub_0068A1D0
// bin: pc
// va: 0x0068A1D0
// what: Returns 1 when its argument is 0x2, else 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0068A1D0
{
public:
    int sub_0068A1D0(int value);
};

int Class_0068A1D0::sub_0068A1D0(int value)
{
    return value == 0x2;
}
