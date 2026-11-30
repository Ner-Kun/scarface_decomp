// verify: python portal/verify.py reports/to_submit/pc_005DF720.cpp --va 0x005DF720 --bin pc
// bin: pc
// va: 0x005DF720
// what: A script command: turns its text argument into a value (0x2B770) and hands it to the object the global 0x48E654 points to (0x1C76C0).
// how: twin
// unit: same source as xb 0x001C8520 (xb_001C8520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00444540(int text, int a2);

class Class_005DE810
{
public:
    int sub_005DE810(int value);
};

extern "C" Class_005DE810* DAT_0082A408;

int __cdecl sub_005DF720(int a1, int argc, int* argv)
{
    return DAT_0082A408->sub_005DE810(sub_00444540(argv[1], 0));
}
