// verify: python portal/verify.py reports/to_submit/xb_0011CA60.cpp --va 0x0011CA60 --bin xb --match 'sub_0011CA60'
// bin: xb
// va: 0x0011CA60
// what: Gets a number from the object (0x113490) and returns what 0x9A760 makes of it.
// unit: twin of 0x00027590 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_0009A760(float value);

class Class_00113490
{
public:
    float sub_00113490();
};

int __cdecl sub_0011CA60(Class_00113490* object)
{
    return sub_0009A760(object->sub_00113490());
}
