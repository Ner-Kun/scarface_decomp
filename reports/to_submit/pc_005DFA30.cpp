// verify: python portal/verify.py reports/to_submit/pc_005DFA30.cpp --va 0x005DFA30 --bin pc
// bin: pc
// va: 0x005DFA30
// what: Asks the object it is given for a value (0x26CF80) and hands that back to the same object (0x1C8140).
// how: twin
// unit: same source as xb 0x001C8820 (xb_001C8820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_005DFA30
{
public:
    int sub_0068D5F0();
    int sub_00517CD0(int a1);
};

int __cdecl sub_005DFA30(Class_005DFA30* object)
{
    return object->sub_00517CD0(object->sub_0068D5F0());
}
