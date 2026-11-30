// verify: python portal/verify.py reports/to_submit/pc_00527CC0.cpp --va 0x00527CC0 --bin pc --match 'sub_00527CC0'
// bin: pc
// va: 0x00527CC0
// what: Gets a number from the object (0x113490) and returns what 0x9A760 makes of it.
// how: twin
// unit: byte twin of xb 0x0011CA60 (xb_0011CA60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_004C1230(float value);

class Class_0051C0D0
{
public:
    float sub_0051C0D0();
};

int __cdecl sub_00527CC0(Class_0051C0D0* object)
{
    return sub_004C1230(object->sub_0051C0D0());
}
