// verify: python portal/verify.py reports/to_submit/xb_00026820.cpp --va 0x00026820 --bin xb --match 'Graph_AddKey'
// bin: xb
// va: 0x00026820
// what: Script command Graph_AddKey: turns its third text argument into a number and hands it to 0x26720 of the object.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number

class Class_00026720
{
public:
    void sub_00026720(float value);
};

namespace Script {

void __cdecl Graph_AddKey(Class_00026720* object, int argc, const char** argv)
{
    float value = (float)sub_00099E50(argv[2]);
    object->sub_00026720(value);
}

}
