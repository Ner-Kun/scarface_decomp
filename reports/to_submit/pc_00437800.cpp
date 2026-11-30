// verify: python portal/verify.py reports/to_submit/pc_00437800.cpp --va 0x00437800 --bin pc --match 'PushTimeScale'
// bin: pc
// va: 0x00437800
// what: Script command PushTimeScale: turns its text argument into a number and hands it to 0xEA3C0 of the object at the global 0x4879E8.
// how: twin
// unit: same source as xb 0x000EB5D0 (xb_000EB5D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);  // text to number

class Class_00436620
{
public:
    void sub_00436620(float scale);
};

extern "C" Class_00436620* DAT_0080AC04;

namespace Script {

void __cdecl PushTimeScale(int a1, int argc, const char** argv)
{
    Class_00436620* object = DAT_0080AC04;
    object->sub_00436620((float)sub_004C0880(argv[1]));
}

}
