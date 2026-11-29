// verify: python portal/verify.py reports/to_submit/xb_001D2B90.cpp --va 0x001D2B90 --bin xb --match 'RainObject_EnableRain'
// bin: xb
// va: 0x001D2B90
// what: Script command RainObject_EnableRain: when given an object, turns its third text argument into true or false and hands it to 0x1D23E0.
// unit: twin of 0x001C9D90 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_001D23E0
{
public:
    void sub_001D23E0(bool value);
};

namespace Script {

void __cdecl RainObject_EnableRain(Class_001D23E0* object, int argc, const char** argv)
{
    if (object) {
        object->sub_001D23E0(sub_00099BC0(argv[2]));
    }
}

}
