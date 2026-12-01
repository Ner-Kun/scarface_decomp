// verify: python portal/verify.py reports/to_submit/pc_0058ABD0.cpp --va 0x0058ABD0 --bin pc --match 'sub_0058ABD0'
// bin: pc
// va: 0x0058ABD0
// what: If an object is given, clears its on/off flag through its own function; always returns false.
// how: twin
// unit: same source as xb 0x0017AC30 (sub_0017AC30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: CustomFaceExist(RString)) (the xb match), carried over by port_twins.py

// sub_0058ABD0 (0x0017AC30, 16 bytes)

class Class_00586BD0
{
public:
    void sub_00586BD0();
};

// Calls the object's method when the pointer is set, then reports false.
bool __cdecl sub_0058ABD0(Class_00586BD0 *object)
{
    if (object)
    {
        object->sub_00586BD0();
    }
    return false;
}
