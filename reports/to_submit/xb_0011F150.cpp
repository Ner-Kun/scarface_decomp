// verify: python portal/verify.py reports/to_submit/xb_0011F150.cpp --va 0x0011F150 --bin xb --match 'sub_0011F150@Class_0011F150'
// bin: xb
// va: 0x0011F150
// what: Has 0x122200 make a one-word value from its argument, straight into the argument slot, and hands it to 0x11EC60 of the same object.
// unit: twin of 0x00073910 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// A one-word value with its own constructors, so it is made in place and passed in memory.
struct Value_00122200
{
    Value_00122200();
    Value_00122200(const Value_00122200& other);
    int m_Value;
};

Value_00122200 __cdecl sub_00122200(int a1);

class Class_0011F150
{
public:
    void sub_0011F150(int a1);
    void sub_0011EC60(Value_00122200 value);
};

void Class_0011F150::sub_0011F150(int a1)
{
    sub_0011EC60(sub_00122200(a1));
}
