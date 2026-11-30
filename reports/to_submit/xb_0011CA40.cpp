// verify: python portal/verify.py reports/to_submit/xb_0011CA40.cpp --va 0x0011CA40 --bin xb --match 'sub_0011CA40'
// bin: xb
// va: 0x0011CA40
// what: Turns the text it is given into a number (0x99E50) and hands it to 0x113450 of the object.
// unit: twin of 0x00063880 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number

class Class_00113450
{
public:
    void sub_00113450(float value);
};

void __cdecl sub_0011CA40(Class_00113450* object, const char* text)
{
    object->sub_00113450((float)sub_00099E50(text));
}
