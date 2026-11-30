// verify: python portal/verify.py reports/to_submit/xb_002D00E0.cpp --va 0x002D00E0 --bin xb --match 'sub_002D00E0'
// bin: xb
// va: 0x002D00E0
// what: Runs 0x2CE3C0 on the object it is given, with the text at 0x3DFDC4 and 0, and returns the object.
// unit: twin of 0x00099940 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003DFDC4[];

class Class_002CE3C0
{
public:
    void sub_002CE3C0(const char* text, int a2);
};

Class_002CE3C0* __cdecl sub_002D00E0(Class_002CE3C0* object)
{
    object->sub_002CE3C0(DAT_003DFDC4, 0);
    return object;
}
