// verify: python portal/verify.py reports/to_submit/pc_006A8D90.cpp --va 0x006A8D90 --bin pc --match sub_006A8D90
// bin: pc
// va: 0x006A8D90
// what: Returns 1 when its argument is 0x19, else 0.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006A8D90
{
public:
    int sub_006A8D90(int value);
};

int Class_006A8D90::sub_006A8D90(int value)
{
    return value == 0x19;
}
