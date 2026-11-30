// verify: python portal/verify.py reports/to_submit/pc_006EDB40.cpp --va 0x006EDB40 --bin pc --match 'sub_006EDB40'
// bin: pc
// va: 0x006EDB40
// what: Runs 0x2CE3C0 on the object it is given, with the text at 0x3DFDC4 and 0, and returns the object.
// how: twin
// unit: byte twin of xb 0x002D00E0 (xb_002D00E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_00772654[];

class Class_006EB7A0
{
public:
    void sub_006EB7A0(const char* text, int a2);
};

Class_006EB7A0* __cdecl sub_006EDB40(Class_006EB7A0* object)
{
    object->sub_006EB7A0(DAT_00772654, 0);
    return object;
}
