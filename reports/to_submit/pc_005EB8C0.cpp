// verify: python portal/verify.py reports/to_submit/pc_005EB8C0.cpp --va 0x005EB8C0 --bin pc --match 'RainObject_EnableRain'
// bin: pc
// va: 0x005EB8C0
// what: Script command RainObject_EnableRain: when given an object, turns its third text argument into true or false and hands it to 0x1D23E0.
// how: twin
// unit: byte twin of xb 0x001D2B90 (xb_001D2B90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Class_005EAF30
{
public:
    void sub_005EAF30(bool value);
};

namespace Script {

void __cdecl RainObject_EnableRain(Class_005EAF30* object, int argc, const char** argv)
{
    if (object) {
        object->sub_005EAF30(sub_004C05C0(argv[2]));
    }
}

}
