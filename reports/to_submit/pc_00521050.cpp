// verify: python portal/verify.py reports/to_submit/pc_00521050.cpp --va 0x00521050 --bin pc --match 'sub_00521050@Class_00521050'
// bin: pc
// va: 0x00521050
// what: Passes its four arguments on to 0x1178B0 of the same object, with 0 put in before the last.
// how: twin
// unit: byte twin of xb 0x00117F00 (xb_00117F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00521050
{
public:
    void sub_00521050(int a1, int a2, int a3, int a4);
    void sub_005209A0(int a1, int a2, int a3, int a4, int a5);
};

void Class_00521050::sub_00521050(int a1, int a2, int a3, int a4)
{
    sub_005209A0(a1, a2, a3, 0, a4);
}
