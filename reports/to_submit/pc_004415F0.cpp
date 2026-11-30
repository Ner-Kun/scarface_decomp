// verify: python portal/verify.py reports/to_submit/pc_004415F0.cpp --va 0x004415F0 --bin pc --match 'DelayNISStart'
// bin: pc
// va: 0x004415F0
// what: Script command DelayNISStart: turns its text argument into true or false and hands it, with 0, to 0xCBAB0 of the object at the global 0x4870D0.
// how: twin
// unit: same source as xb 0x000CED30 (xb_000CED30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Class_0043DEC0
{
public:
    void sub_0043DEC0(bool value, int a2);
};

extern "C" Class_0043DEC0* DAT_0080ECF4;

namespace Script {

void __cdecl DelayNISStart(int a1, int argc, const char** argv)
{
    Class_0043DEC0* object = DAT_0080ECF4;
    object->sub_0043DEC0(sub_004C05C0(argv[1]), 0);
}

}
