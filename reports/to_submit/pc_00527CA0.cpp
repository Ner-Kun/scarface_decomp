// verify: python portal/verify.py reports/to_submit/pc_00527CA0.cpp --va 0x00527CA0 --bin pc --match 'sub_00527CA0'
// bin: pc
// va: 0x00527CA0
// what: Turns the text it is given into a number (0x99E50) and hands it to 0x113450 of the object.
// how: twin
// unit: same source as xb 0x0011CA40 (xb_0011CA40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);  // text to number

class Class_0051C680
{
public:
    void sub_0051C680(float value);
};

void __cdecl sub_00527CA0(Class_0051C680* object, const char* text)
{
    object->sub_0051C680((float)sub_004C0880(text));
}
