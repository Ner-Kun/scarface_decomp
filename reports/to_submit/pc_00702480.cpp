// verify: python portal/verify.py reports/to_submit/pc_00702480.cpp --va 0x00702480 --bin pc
// bin: pc
// va: 0x00702480
// what: Calls sub_00250E80 with its second argument and 0x4000; the first argument is ignored.
// how: twin
// unit: same source as xb 0x002E3E70 (xb_002E3E70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_006DEBB0(int, int);

class Class_00702480
{
public:
    void sub_00702480(int a1, int a2);
};

void Class_00702480::sub_00702480(int a1, int a2)
{
    sub_006DEBB0(a2, 0x4000);
}
