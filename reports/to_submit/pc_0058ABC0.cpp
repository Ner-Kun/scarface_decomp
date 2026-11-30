// verify: python portal/verify.py reports/to_submit/pc_0058ABC0.cpp --va 0x0058ABC0 --bin pc --match 'sub_0058ABC0'
// bin: pc
// va: 0x0058ABC0
// what: If an object is given, sets its on/off flag through its own function; always returns false.
// how: twin
// unit: same source as xb 0x0017AC20 (sub_0017AC20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: CustomFaceExist(RString)) (the xb match), carried over by port_twins.py

// sub_0058ABC0 (0x0017AC20, 16 bytes)

class Class_00586B40
{
public:
    void sub_00586B40();
};

// Calls the object's method when the pointer is set, then reports false.
bool __cdecl sub_0058ABC0(Class_00586B40 *object)
{
    if (object)
    {
        object->sub_00586B40();
    }
    return false;
}
