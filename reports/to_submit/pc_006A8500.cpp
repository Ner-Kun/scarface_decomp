// verify: python portal/verify.py reports/to_submit/pc_006A8500.cpp --va 0x006A8500 --bin pc --match sub_006A8500
// bin: pc
// va: 0x006A8500
// what: Returns 1 when its argument is 0x1, else 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006A8500
{
public:
    int sub_006A8500(int value);
};

int Class_006A8500::sub_006A8500(int value)
{
    return value == 0x1;
}
